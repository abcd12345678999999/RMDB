/* Copyright (c) 2023 Renmin University of China
RMDB is licensed under Mulan PSL v2.
You can use this software according to the terms and conditions of the Mulan PSL v2.
You may obtain a copy of Mulan PSL v2 at:
        http://license.coscl.org.cn/MulanPSL2
THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
See the Mulan PSL v2 for more details. */

#include "planner.h"

#include <memory>

#include "execution/executor_delete.h"
#include "execution/executor_index_scan.h"
#include "execution/executor_insert.h"
#include "execution/executor_nestedloop_join.h"
#include "execution/executor_projection.h"
#include "execution/executor_seq_scan.h"
#include "execution/executor_update.h"
#include "index/ix.h"
#include "record_printer.h"

// 目前的索引匹配规则为：完全匹配索引字段，且全部为单点查询，会自动调整where条件的顺序
bool Planner::get_index_cols(std::string tab_name,
                             std::vector<Condition> curr_conds,
                             std::vector<std::string>& index_col_names) {
    index_col_names.clear();
    std::map<std::string, std::pair<int, int>>
        mp;  // 存储列名 -> 比较方法、curr_conds中所在下标
    for (int i = 0; i < (int)curr_conds.size(); i++) {
        auto cond = curr_conds[i];
        if (cond.lhs_col.tab_name != tab_name || !cond.is_rhs_val)
            continue;
        int op = -1;
        if (cond.op == OP_EQ)
            op = 1;
        else if (cond.op == OP_GT || cond.op == OP_GE)
            op = 0;
        else if (cond.op == OP_LE || cond.op == OP_LT)
            op = 2;
        if (op == -1)
            continue;
        if (mp.count(cond.lhs_col.col_name) && op == 2)
            continue;
        mp[cond.lhs_col.col_name] = {op, i};
    }
    TabMeta& tab = sm_manager_->db_.get_table(tab_name);
    int mx = 0;                  //最左匹配中最多匹配数
    std::vector<Condition> res;  //最左匹配时条件顺序
    std::vector<int> ids;        //最左匹配时下标顺序
    std::vector<ColMeta> cols;   //最左匹配时index列
    for (const auto& index : tab.indexes) {
        int cnt = 0;
        std::vector<int> tmp;
        for (const auto& col : index.cols) {
            if (!mp.count(col.name))
                break;
            std::pair<int, int> val = mp[col.name];
            cnt++;
            tmp.push_back(val.second);
            if (!val.first)
                break;  // 说明是范围查询
        }
        if (cnt > mx) {  // 匹配数更多
            mx = cnt;
            ids = tmp;
            cols = index.cols;
        }
    }
    if (!mx)
        return false;
    std::unordered_map<int, bool> vis;
    for (int i : ids) {
        res.push_back(curr_conds[i]);
        vis[i] = true;
    }
    for (int i = 0; i < (int)curr_conds.size(); i++) {
        if (vis.count(i))
            continue;
        res.push_back(curr_conds[i]);
    }
    curr_conds = res;
    for (const auto& col : cols) {
        index_col_names.push_back(col.name);
    }
    return true;
}

/**
 * @brief 表算子条件谓词生成
 *
 * @param conds 条件
 * @param tab_names 表名
 * @return std::vector<Condition>
 */
std::vector<Condition> pop_conds(std::vector<Condition>& conds,
                                 std::string tab_names) {
    // auto has_tab = [&](const std::string &tab_name) {
    //     return std::find(tab_names.begin(), tab_names.end(), tab_name) != tab_names.end();
    // };

    // 删除右表中不是列的选项，放入到slove_conds中，方便后续进行连接查询。
    if (conds.size() == 0) {
        return std::vector<Condition>();
    }
    std::vector<Condition> solved_conds;
    auto it = conds.begin();
    while (it != conds.end()) {
        if ((tab_names.compare(it->lhs_col.tab_name) == 0 &&
             (it->is_rhs_val || it->is_rhs_query || it->is_rhs_list)) ||
            (it->lhs_col.tab_name.compare(it->rhs_col.tab_name) == 0)) {
            solved_conds.emplace_back(std::move(*it));
            it = conds.erase(it);
        } else {
            it++;
        }
    }
    return solved_conds;
}

void Planner:: check_query_col(std::shared_ptr<Query> &query, Condition & cond) {
    // 自己编写的函数，用于筛选查询连接条件。
    // if (cond == nullptr) return ;
    int right = 0;
    for (int i = 0; i < query->tables.size(); i++) {
        if (query->tables[i] == cond.rhs_col.tab_name) {
            right = i;
        }
    }
    if (query->tab_join[right].jointype == JoinType::SEMI_JOIN) {
        for (int i = 0; i < query->cols.size(); i++) {
            auto & t = query->cols;
            if (t[i].tab_name == query->tables[right]) {
                t.erase(t.begin() + i);
                i--;
            }
        }
    }

    return ;
}

std::shared_ptr<Query> Planner::logical_optimization(
    std::shared_ptr<Query> query, Context* context) {

    //TODO 实现逻辑优化规则

    return query;
}

std::shared_ptr<Plan> Planner::physical_optimization(
    // 方便后续构建一个算子树，这里再实现查询计划策略。
    std::shared_ptr<Query> query, Context* context) {
    // 首先先处理最底层的两个：nestedloop和scan，然后紧接着是group，aggregate和orderby。
    std::shared_ptr<Plan> plan = make_one_rel(query);

    // 其他物理优化
    
    // 处理groupby
    plan = generate_group_plan(query, std::move(plan));
    // 处理聚合
    plan = generate_aggregate_plan(query, std::move(plan));
    // 处理orderby
    plan = generate_sort_plan(query, std::move(plan));

    return plan;
}

std::shared_ptr<Plan> Planner::make_one_rel(std::shared_ptr<Query> query) {
    // 实现连接条件。
    auto x = std::dynamic_pointer_cast<ast::SelectStmt>(query->parse);
    std::vector<std::string> tables = query->tables;
    // // Scan table , 生成表算子列表tab_nodes
    std::vector<std::shared_ptr<Plan>> table_scan_executors(tables.size());
    // 处理所有表的谓词计划，这里就不需要进行多表连接，可以单独搞定。
    for (size_t i = 0; i < tables.size(); i++) {
        std::vector<Condition> curr_conds = pop_conds(query->conds, tables[i]);
        // int index_no = get_indexNo(tables[i], curr_conds);
        std::vector<std::string> index_col_names;
        bool index_exist =
            get_index_cols(tables[i], curr_conds, index_col_names);
        if (index_exist == false) {  // 该表没有索引
            index_col_names.clear();
            table_scan_executors[i] = std::make_shared<ScanPlan>(
                T_SeqScan, sm_manager_, tables[i], curr_conds, index_col_names);
        } else {  // 存在索引
            table_scan_executors[i] =
                std::make_shared<ScanPlan>(T_IndexScan, sm_manager_, tables[i],
                                           curr_conds, index_col_names);
        }
    }
    // 只有一个表，不需要join。
    if (tables.size() == 1) {
        return table_scan_executors[0];
    }
    // 获取where条件
    std::shared_ptr<Plan> table_join_executors;

    table_join_executors = table_scan_executors[0];

    for (int i = 1; i < query->tables.size(); i++) {
        std::vector<Condition>cnt;
        if (i == query->tables.size() - 1) {
            cnt.insert(cnt.end(), query->join_on_conds.begin(), query->join_on_conds.end());
        }
        table_join_executors = std::make_shared<JoinPlan>(
                T_NestLoop, std::move(table_join_executors),
                std::move(table_scan_executors[i]), cnt, query->tab_join[i].jointype);
        if (query->tab_join[i].jointype == JoinType::SEMI_JOIN) check_query_col(query, query->join_on_conds[i - 1]);
    }
    if (query->conds.size()) {
        table_join_executors = std::make_shared<ConditionPlan>(
                T_NestLoop, std::move(table_join_executors), query->conds);
    }
    // 假设在ast中已经添加了jointree，这里需要修改的逻辑是，先处理jointree，然后再考虑剩下的部分

    return table_join_executors;
}

std::shared_ptr<Plan> Planner::generate_aggregate_plan(
    std::shared_ptr<Query> query, std::shared_ptr<Plan> plan) {
    auto x = std::dynamic_pointer_cast<ast::SelectStmt>(query->parse);
    bool is_aggregate = false;
    for (auto& sel : x->cols) {
        if (sel->aggregate != AggregateType::NONE) {
            is_aggregate = true;
            break;
        }
    }
    if (!is_aggregate) {
        return plan;
    }
    std::vector<AggregateType> agg_types;
    for (const auto& agg : x->cols) {
        agg_types.push_back(agg->aggregate);
    }
    return std::make_shared<AggregationPlan>(T_Aggregation, std::move(plan),
                                             query->cols, agg_types);
}

std::shared_ptr<Plan> Planner::generate_sort_plan(std::shared_ptr<Query> query,
                                                  std::shared_ptr<Plan> plan) {
    auto x = std::dynamic_pointer_cast<ast::SelectStmt>(query->parse);
    if (!x->has_sort) {
        return plan;
    }
    std::vector<std::string> tables = query->tables;
    std::vector<ColMeta> all_cols;
    for (auto& sel_tab_name : tables) {
        // 这里db_不能写成get_db(), 注意要传指针
        const auto& sel_tab_cols =
            sm_manager_->db_.get_table(sel_tab_name).cols;
        all_cols.insert(all_cols.end(), sel_tab_cols.begin(),
                        sel_tab_cols.end());
    }
    std::vector<TabCol> sel_cols;
    for (auto& order : x->order) {
        for (auto& col : all_cols) {
            if (col.name == order->cols->col_name) {
                TabCol sel_col = {.tab_name = col.tab_name,
                                  .col_name = col.name};
                sel_cols.push_back(sel_col);
            }
        }
    }
    std::vector<bool> is_desc;
    is_desc.reserve(x->order.size());
    for (auto& order : x->order) {
        is_desc.push_back(order->orderby_dir == ast::OrderBy_DESC);
    }
    return std::make_shared<SortPlan>(T_Sort, std::move(plan), sel_cols,
                                      is_desc, x->limit);
}

std::shared_ptr<Plan> Planner::generate_group_plan(std::shared_ptr<Query> query,
                                                   std::shared_ptr<Plan> plan) {
    auto x = std::dynamic_pointer_cast<ast::SelectStmt>(query->parse);
    if (x->group.empty()) {
        return plan;
    }
    return std::make_shared<GroupPlan>(T_Group, std::move(plan), query->cols,
                                       query->group_cols, query->having_conds);
}

/**
 * @brief select plan 生成
 *
 * @param sel_cols select plan 选取的列
 * @param tab_names select plan 目标的表
 * @param conds select plan 选取条件
 */
std::shared_ptr<Plan> Planner::generate_select_plan(
    std::shared_ptr<Query> query, Context* context) {
    //逻辑优化
    query = logical_optimization(std::move(query), context);

    //物理优化
    std::shared_ptr<Plan> plannerRoot = physical_optimization(query, context);
    auto sel_cols = query->cols;
    plannerRoot = std::make_shared<ProjectionPlan>(
        T_Projection, std::move(plannerRoot), std::move(sel_cols));

    return plannerRoot;
}

// 生成DDL语句和DML语句的查询执行计划
std::shared_ptr<Plan> Planner::do_planner(std::shared_ptr<Query> query,
                                          Context* context) {
    std::shared_ptr<Plan> plannerRoot;
    if (auto x = std::dynamic_pointer_cast<ast::CreateTable>(query->parse)) {
        // create table;
        std::vector<ColDef> col_defs;
        for (auto& field : x->fields) {
            if (auto sv_col_def =
                    std::dynamic_pointer_cast<ast::ColDef>(field)) {
                ColDef col_def = {
                    .name = sv_col_def->col_name,
                    .type = interp_sv_type(sv_col_def->type_len->type),
                    .len = sv_col_def->type_len->len};
                col_defs.push_back(col_def);
            } else {
                throw InternalError("Unexpected field type");
            }
        }
        plannerRoot = std::make_shared<DDLPlan>(
            T_CreateTable, x->tab_name, std::vector<std::string>(), col_defs);
    } else if (auto x =
                   std::dynamic_pointer_cast<ast::DropTable>(query->parse)) {
        // drop table;
        plannerRoot = std::make_shared<DDLPlan>(T_DropTable, x->tab_name,
                                                std::vector<std::string>(),
                                                std::vector<ColDef>());
    } else if (auto x =
                   std::dynamic_pointer_cast<ast::CreateIndex>(query->parse)) {
        // create index;
        plannerRoot = std::make_shared<DDLPlan>(
            T_CreateIndex, x->tab_name, x->col_names, std::vector<ColDef>());
    } else if (auto x =
                   std::dynamic_pointer_cast<ast::DropIndex>(query->parse)) {
        // drop index
        plannerRoot = std::make_shared<DDLPlan>(
            T_DropIndex, x->tab_name, x->col_names, std::vector<ColDef>());
    } else if (auto x =
                   std::dynamic_pointer_cast<ast::ShowIndex>(query->parse)) {
        // show index
        plannerRoot = std::make_shared<DDLPlan>(T_ShowIndex, x->tab_name,
                                                std::vector<std::string>(),
                                                std::vector<ColDef>());
    } else if (auto x =
                   std::dynamic_pointer_cast<ast::InsertStmt>(query->parse)) {
        // insert;
        plannerRoot = std::make_shared<DMLPlan>(
            T_Insert, std::shared_ptr<Plan>(), x->tab_name, query->values,
            std::vector<Condition>(), std::vector<SetClause>());
    } else if (auto x =
                   std::dynamic_pointer_cast<ast::DeleteStmt>(query->parse)) {
        // delete;
        // 生成表扫描方式
        std::shared_ptr<Plan> table_scan_executors;
        // 只有一张表，不需要进行物理优化了
        // int index_no = get_indexNo(x->tab_name, query->conds);
        std::vector<std::string> index_col_names;
        bool index_exist =
            get_index_cols(x->tab_name, query->conds, index_col_names);

        if (index_exist == false) {  // 该表没有索引
            index_col_names.clear();
            table_scan_executors =
                std::make_shared<ScanPlan>(T_SeqScan, sm_manager_, x->tab_name,
                                           query->conds, index_col_names);
        } else {  // 存在索引
            table_scan_executors = std::make_shared<ScanPlan>(
                T_IndexScan, sm_manager_, x->tab_name, query->conds,
                index_col_names);
        }

        plannerRoot = std::make_shared<DMLPlan>(
            T_Delete, table_scan_executors, x->tab_name, std::vector<Value>(),
            query->conds, std::vector<SetClause>());
    } else if (auto x =
                   std::dynamic_pointer_cast<ast::UpdateStmt>(query->parse)) {
        // update;
        // 生成表扫描方式
        std::shared_ptr<Plan> table_scan_executors;
        // 只有一张表，不需要进行物理优化了
        // int index_no = get_indexNo(x->tab_name, query->conds);
        std::vector<std::string> index_col_names;
        bool index_exist =
            get_index_cols(x->tab_name, query->conds, index_col_names);

        if (index_exist == false) {  // 该表没有索引
            index_col_names.clear();
            table_scan_executors =
                std::make_shared<ScanPlan>(T_SeqScan, sm_manager_, x->tab_name,
                                           query->conds, index_col_names);
        } else {  // 存在索引
            table_scan_executors = std::make_shared<ScanPlan>(
                T_IndexScan, sm_manager_, x->tab_name, query->conds,
                index_col_names);
        }
        plannerRoot = std::make_shared<DMLPlan>(
            T_Update, table_scan_executors, x->tab_name, std::vector<Value>(),
            query->conds, query->set_clauses);
    } else if (auto x =
                   std::dynamic_pointer_cast<ast::SelectStmt>(query->parse)) {

        std::shared_ptr<plannerInfo> root = std::make_shared<plannerInfo>(x);
        // 生成select语句的查询执行计划
        std::shared_ptr<Plan> projection =
            generate_select_plan(std::move(query), context);
        plannerRoot = std::make_shared<DMLPlan>(
            T_select, projection, std::string(), std::vector<Value>(),
            std::vector<Condition>(), std::vector<SetClause>());
    } else {
        throw InternalError("Unexpected AST root");
    }
    return plannerRoot;
}