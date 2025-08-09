/* Copyright (c) 2023 Renmin University of China
RMDB is licensed under Mulan PSL v2.
You can use this software according to the terms and conditions of the Mulan PSL v2.
You may obtain a copy of Mulan PSL v2 at:
        http://license.coscl.org.cn/MulanPSL2
THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
See the Mulan PSL v2 for more details. */

#include "analyze.h"

/**
 * @description: 分析器，进行语义分析和查询重写，需要检查不符合语义规定的部分
 * @param {shared_ptr<ast::TreeNode>} parse parser生成的结果集
 * @return {shared_ptr<Query>} Query 
 */
std::shared_ptr<Query> Analyze::do_analyze(std::shared_ptr<ast::TreeNode> parse,
                                           Context* context) {
    std::shared_ptr<Query> query = std::make_shared<Query>();
    if (auto x = std::dynamic_pointer_cast<ast::SelectStmt>(parse)) {
        // 处理表名
        query->tables.clear();
        query->tab_join.clear();
        std::vector<std::shared_ptr<ast::BinaryExpr>> sv_join_on_conds;
        auto find_as_name = [&] (std::vector<QTAB> &tab_join, std::string &target) -> bool {
            for (auto & t : tab_join) {
                if (t.as_name != "" && t.as_name == target) {
                    target = t.tab_name;
                    return true;
                }
                if (t.tab_name == target) {
                    return true;
                }
            }
            return false;
        };
        for (auto & t : x->tabs) {
            QTAB tab;
            tab = {.tab_name = t->tab_name,
                .jointype = t->jointype,
                .as_name = t->as_name};
            query->tab_join.push_back(tab);
            query->tables.push_back(t->tab_name);
            if (t->sv_cond != nullptr) {
                if (!find_as_name(query->tab_join, t->sv_cond->lhs->tab_name)) {
                    throw ColumnNotFoundError(t->sv_cond->lhs->tab_name + '.' + t->sv_cond->lhs->col_name);
                }
                if (auto rhs_col = std::dynamic_pointer_cast<ast::Col>(t->sv_cond->rhs)) {
                    if (!find_as_name(query->tab_join, rhs_col->tab_name)) {
                        throw ColumnNotFoundError(rhs_col->tab_name + '.' + rhs_col->col_name);
                    }
                }
                sv_join_on_conds.push_back(t->sv_cond);
            }
        } 
        if (x->tabs.size() > 1) {
            query->tab_join[0].jointype = query->tab_join[1].jointype;
        }
        /** TODO: 检查表是否存在 */
        for (const auto& table : query->tables) {
            if (!sm_manager_->db_.is_table(table)) {
                throw TableNotFoundError(table);
            }
        }
        std::vector<ColMeta> all_cols;
        get_all_cols(query->tables, all_cols);

        // 处理target list，再target list中添加上表名，例如 a.id
        for (auto& sv_sel_col : x->cols) {
            TabCol sel_col = {.tab_name = sv_sel_col->tab_name,
                              .col_name = sv_sel_col->col_name,
                              .as_name = sv_sel_col->as_name,
                              .aggregate = sv_sel_col->aggregate};
            query->cols.push_back(sel_col);
        }

        // 处理group by
        for (auto& sv_group_col : x->group) {
            TabCol group_col = {.tab_name = sv_group_col->cols->tab_name,
                                .col_name = sv_group_col->cols->col_name,
                                .as_name = sv_group_col->cols->as_name,
                                .aggregate = sv_group_col->cols->aggregate};
            query->group_cols.push_back(group_col);
        }
        // 如果有group by，检查group by的列是否存在
        for (auto& group_col : query->group_cols) {
            group_col = check_column(query->tab_join, all_cols, group_col);  // Group列元数据校验
        }

        // 之前check_column判断group by的列中不会判断count(*),这里重新检查一下。
        check_group(query->group_cols, query->tables);

        if (query->cols.empty()) {
            // select all columns
            for (auto& col : all_cols) {
                TabCol sel_col = {.tab_name = col.tab_name,
                                  .col_name = col.name,
                                  .as_name = col.name,
                                  .aggregate = AggregateType::NONE};
                query->cols.push_back(sel_col);
            }
        } else {
            // infer table name from column name
            for (auto& sel_col : query->cols) {
                // 如果是count(*)，则默认为第一个列
                if (sel_col.aggregate == AggregateType::COUNT &&
                    sel_col.col_name.empty()) {
                    sel_col.col_name = all_cols[0].name;
                    sel_col.tab_name = all_cols[0].tab_name;
                }
                sel_col = check_column(query->tab_join, all_cols, sel_col);  // 列元数据校验
            }
        }
        // 处理where条件
        get_clause(query->tab_join, x->conds, query->conds, context);
        check_clause(query->tab_join, query->tables, query->conds);

        get_clause(query->tab_join, sv_join_on_conds, query->join_on_conds, context);
        check_clause(query->tab_join, query->tables, query->join_on_conds);

        // 处理having条件
        get_clause(query->tab_join, x->having_conds, query->having_conds, context);
        check_clause(query->tab_join, query->tables, query->having_conds);
        // 检查where条件中是否有聚合函数
        check_conds_with_aggregate(query->conds);
        // 检查having条件中是否有不是聚合函数也不是group by的列
        check_having_conds(query->having_conds, query->group_cols);
        // 检查group by和select中的列是否符合规范
        check_col_group_and_aggr(query->cols, query->group_cols);
        // 检测group by不存在时，是否有having条件
        check_without_group(query->group_cols, query->having_conds);
    } else if (auto x = std::dynamic_pointer_cast<ast::UpdateStmt>(parse)) {
        /** TODO: */
        set_clause(x->tab_name, x->set_clauses, query->set_clauses);
        get_clause(query->tab_join, x->conds, query->conds, context);
        check_clause(query->tab_join, {x->tab_name}, query->conds);
    } else if (auto x = std::dynamic_pointer_cast<ast::DeleteStmt>(parse)) {
        //处理where条件
        get_clause(query->tab_join, x->conds, query->conds, context);
        check_clause(query->tab_join, {x->tab_name}, query->conds);
    } else if (auto x = std::dynamic_pointer_cast<ast::InsertStmt>(parse)) {
        // 处理insert 的values值
        for (auto& sv_val : x->vals) {
            query->values.push_back(convert_sv_value(sv_val));
        }
    } else {
        // do nothing
    }
    query->parse = std::move(parse);
    return query;
}

TabCol Analyze::check_column(std::vector<QTAB> tab_join, const std::vector<ColMeta>& all_cols,
                             TabCol target) {
    // 如果存在模糊匹配，我们这里我们就根据左表查询，暂时不考虑其他的因素。
    // 比如select id from t1, t2. 我们就会按照左表进行返回查询，具体原因后面存在一个半连接的题目。
    // 本函数的作用是检查列是否合法并且补全列的表名。
    if (target.tab_name.empty()) {
        // Table name not specified, infer table name from column name
        std::string tab_name;
        // 如果存在模糊匹配，我们默认为当前列名的表名的第一个。
        for (auto& col : all_cols) {
            if (col.name == target.col_name) {
                // if (!tab_name.empty()) {
                //     throw AmbiguousColumnError(target.col_name);
                // }
                tab_name = col.tab_name;
                break;
            }
        }
        // 如果col为COUNT(*)是合法的，直接返回。
        if (tab_name.empty()) {
            if (target.col_name == "*" &&
                target.aggregate == AggregateType::COUNT) {
                return target;
            }
            throw ColumnNotFoundError(target.col_name);
        }
        target.tab_name = tab_name;
    } else {
        /** TODO: Make sure target column exists */
        for (auto &t : tab_join) {
            if (t.as_name != "" && target.tab_name == t.as_name) {
                target.tab_name = t.tab_name;
                break;
            }
        }
        int count = 0;
        for (auto& col : all_cols) {  // 遍历查找是否存在以及是否重复
            if (col.name == target.col_name &&
                col.tab_name == target.tab_name) {
                count++;
                if (count > 1) {
                    throw AmbiguousColumnError(target.col_name);
                }
            }
        }
        if (count == 0) {  // 如果未能找到
            throw ColumnNotFoundError(target.col_name);
        }
    }
    return target;
}

void Analyze::get_all_cols(const std::vector<std::string>& tab_names,
                           std::vector<ColMeta>& all_cols) {
    // 得到数据库中所有表的所有列元数据。
    for (auto& sel_tab_name : tab_names) {
        // 这里db_不能写成get_db(), 注意要传指针
        const auto& sel_tab_cols =
            sm_manager_->db_.get_table(sel_tab_name).cols;
        all_cols.insert(all_cols.end(), sel_tab_cols.begin(),
                        sel_tab_cols.end());
    }
}

void Analyze::get_clause(
    std::vector<QTAB> tab_join, const std::vector<std::shared_ptr<ast::BinaryExpr>>& sv_conds,
    std::vector<Condition>& conds, Context* context) {
    // 将语法树中的where条件加入到query的conds中去。
    conds.clear();
    int idx = 1;
    for (auto& expr : sv_conds) {
        Condition cond;
        if (idx < (int)tab_join.size()) cond.jointype = tab_join[idx++].jointype;
        
        cond.lhs_col = {.tab_name = expr->lhs->tab_name,
                        .col_name = expr->lhs->col_name,
                        .as_name = expr->lhs->as_name,
                        .aggregate = expr->lhs->aggregate,
                        .jointype = expr->type};
        cond.op = convert_sv_comp_op(expr->op);

        // 对左表进行别名处理，替换为对应的表。
        for (auto &t : tab_join) {
            if (t.as_name != "" && expr->lhs->tab_name == t.as_name) {
                cond.lhs_col.tab_name = t.tab_name;
                break;
            }
        }
        if (auto rhs_val = std::dynamic_pointer_cast<ast::Value>(expr->rhs)) {
            // 如果右边为是一个值，单独对值进行操作。
            cond.is_rhs_val = true;
            cond.is_rhs_list = false;
            cond.is_rhs_query = false;
            cond.rhs_val = convert_sv_value(rhs_val);
        } else if (auto rhs_subquery =
                       std::dynamic_pointer_cast<ast::SelectStmt>(
                           expr->subquery)) {
            // 如果右边是一个子查询，先得到子查询结果之后再进行存储。
            cond.is_rhs_val = false;
            cond.is_rhs_list = false;
            cond.is_rhs_query = true;
            auto query = do_analyze(rhs_subquery, context);
            auto plan = optimizer_->plan_query(query, context);
            std::shared_ptr<PortalStmt> stmt = portal_->start(plan, context);
            cond.rhs_query_res =
                portal_->run_and_get_result(stmt, ql_manager_, context);
        } else if (auto rhs_col =
                       std::dynamic_pointer_cast<ast::Col>(expr->rhs)) {
            // 如果右边是一个列。
            cond.is_rhs_val = false;
            cond.is_rhs_list = false;
            cond.is_rhs_query = false;
            cond.rhs_col = {.tab_name = rhs_col->tab_name,
                            .col_name = rhs_col->col_name,
                            .as_name = rhs_col->as_name,
                            .aggregate = rhs_col->aggregate,
                            .jointype = expr->type};

            // 如果右边是一个表，进行别名处理，替换为对应的表。
            for (auto &t : tab_join) {
                if (t.as_name != "" && rhs_col->tab_name == t.as_name) {
                    cond.rhs_col.tab_name = t.tab_name;
                    break;
                }
            }
        } else if (!expr->vals.empty()) {
            // 如果右边为是多个值，加入到cond中val_list里面去。
            cond.is_rhs_val = false;
            cond.is_rhs_list = true;
            cond.is_rhs_query = false;
            for (auto& sv_val : expr->vals) {
                cond.rhs_val_list.push_back(convert_sv_value(sv_val));
            }
        } else {
            // 表示不存在一个合法条件（右边为空）。
            cond.is_rhs_val = false;
            cond.is_rhs_query = false;
            cond.is_rhs_list = false;
        }
        conds.push_back(cond);
    }
}

void Analyze::set_clause(
    const std::string& tab_name,
    const std::vector<std::shared_ptr<ast::SetClause>>& sv_conds,
    std::vector<SetClause>& conds) {
    // 将ast中的setClause放入到query中的setClause
    conds.clear();
    for (auto& expr : sv_conds) {
        SetClause cond;
        switch (expr->setOp) {
            case ast::SvSetOp::SV_OP_SET: {
                cond.op = OP_SET;
                break;
            }
            case ast::SvSetOp::SV_OP_ADD: {
                cond.op = OP_ADD;
                break;
            }
            case ast::SvSetOp::SV_OP_SUB: {
                cond.op = OP_SUB;
                break;
            }
        }
        cond.lhs = {.tab_name = tab_name, .col_name = expr->col_name};
        cond.rhs = convert_sv_value(expr->val);
        conds.push_back(cond);
    }
}

void Analyze::check_clause(std::vector<QTAB> tab_join, const std::vector<std::string>& tab_names,
                           std::vector<Condition>& conds) {
    // auto all_cols = get_all_cols(tab_names);
    std::vector<ColMeta> all_cols;
    get_all_cols(tab_names, all_cols);
    // Get raw values in where clause
    for (auto& cond : conds) {
        // Infer table name from column name
        cond.lhs_col = check_column(tab_join, all_cols, cond.lhs_col);
        if (!cond.is_rhs_val && !cond.is_rhs_query && !cond.is_rhs_list) {
            cond.rhs_col = check_column(tab_join, all_cols, cond.rhs_col);
        }
        // 如果是count(*)，则不需要检查类型
        // 这里需要单独进行判断，如果是having条件是可以接受count(*)的，但是普通的where不可以。
        if (cond.lhs_col.aggregate == AggregateType::COUNT &&
            cond.lhs_col.col_name == "*") {
            // count(*)类型一定是一个int，判断右边是什么类型，进行分类讨论。
            // 下面的判断条件可以参考不是count的说明.
            ColType lhs_type = TYPE_INT;
            ColType rhs_type;
            if (cond.is_rhs_val) {
                rhs_type = cond.rhs_val.type;
                cond.rhs_val.init_raw();
            } else if (cond.is_rhs_query) {
                
                if (cond.rhs_query_res.second.empty()) {
                    throw RMDBError("Subquery returns no result");
                } else if (cond.op != OP_IN &&
                           cond.rhs_query_res.second.size() > 1) {
                    throw RMDBError("Subquery returns more than one result");
                } else if (cond.rhs_query_res.first.size() != 1) {
                    throw RMDBError("Subquery returns more than one column");
                }
                continue;
            } else if (cond.is_rhs_list) {
                auto type = lhs_type;
                for (auto& val : cond.rhs_val_list) {
                    if (val.type != type &&
                        (val.type == TYPE_STRING || type == TYPE_STRING)) {
                        throw IncompatibleTypeError(coltype2str(type),
                                                    coltype2str(val.type));
                    }
                }
                continue;
            } else {
                rhs_type = sm_manager_->db_.get_table(cond.rhs_col.tab_name)
                               .get_col(cond.rhs_col.col_name)
                               ->type;
            }
            if (lhs_type != rhs_type &&
                (lhs_type == TYPE_STRING || rhs_type == TYPE_STRING)) {
                throw IncompatibleTypeError(coltype2str(lhs_type),
                                            coltype2str(rhs_type));
            }
            continue;
        }
        TabMeta& lhs_tab = sm_manager_->db_.get_table(cond.lhs_col.tab_name);
        auto lhs_col = lhs_tab.get_col(cond.lhs_col.col_name);
        ColType lhs_type = lhs_col->type;
        ColType rhs_type;

        if (cond.is_rhs_val) { // 如果右边为一个值，直接记录类型。
            rhs_type = cond.rhs_val.type;
            if (rhs_type == TYPE_FLOAT) {
                cond.rhs_val.init_raw(sizeof(float));
            } else if (rhs_type == TYPE_INT) {
                cond.rhs_val.init_raw(sizeof(int));
            } else {
                cond.rhs_val.init_raw(lhs_col->len);
            }
        } else if (cond.is_rhs_query) { // 如果右边是子查询，进行判断。
            if (cond.rhs_query_res.second.empty()) { // 子查询结果为空，不合法。
                throw RMDBError("Subquery returns no result");
            } else if (cond.op != OP_IN &&
                       cond.rhs_query_res.second.size() > 1) { // 不是in操作符并且子查询结果有多个，不合法。
                throw RMDBError("Subquery returns more than one result");
            } else if (cond.rhs_query_res.first.size() != 1) { // 子查询结果存在多个列，不合法。只可以为1个。
                throw RMDBError("Subquery returns more than one column");
            } else if (cond.rhs_query_res.first[0].type != lhs_type &&
                       (cond.rhs_query_res.first[0].type == TYPE_STRING ||
                        lhs_type == TYPE_STRING)) { // 子查询结果的列的类型和左边的类型不匹配，报错。
                throw IncompatibleTypeError(
                    coltype2str(lhs_type),
                    coltype2str(cond.rhs_query_res.first[0].type));
            }
            continue;
        } else if (cond.is_rhs_list) { // 如果右边为多个值查询。
            auto type = lhs_col->type;
            for (auto& val : cond.rhs_val_list) {
                if (val.type != type &&
                    (val.type == TYPE_STRING || type == TYPE_STRING)) {
                    throw IncompatibleTypeError(coltype2str(type),
                                                coltype2str(val.type));
                }
            }
            continue;
        } else { // 右边为一个列
            TabMeta& rhs_tab =
                sm_manager_->db_.get_table(cond.rhs_col.tab_name);
            auto rhs_col = rhs_tab.get_col(cond.rhs_col.col_name);
            rhs_type = rhs_col->type;
        }
        if (lhs_type != rhs_type &&
            (lhs_type == TYPE_STRING || rhs_type == TYPE_STRING)) {
            throw IncompatibleTypeError(coltype2str(lhs_type),
                                        coltype2str(rhs_type));
        }
    }
}

void Analyze::check_col_group_and_aggr(const std::vector<TabCol>& cols,
                                       const std::vector<TabCol>& group_cols) {
    if (group_cols.empty()) {
        // 如果不存在group by，那么聚合函数的列就不可以和普通的列一起使用。
        bool has_aggr =
            std::any_of(cols.begin(), cols.end(), [](const TabCol& col) {
                return col.aggregate != AggregateType::NONE;
            });
        bool has_non_aggr =
            std::any_of(cols.begin(), cols.end(), [](const TabCol& col) {
                return col.aggregate == AggregateType::NONE;
            });
        if (has_aggr && has_non_aggr) {
            throw RMDBError(
                "Non aggregate column in select list with aggregate column");
        }
    } else {
        // 如果存在group by，那么选择的普通列必须是group by选择的子列。
        for (auto& col : cols) {
            if (col.aggregate != AggregateType::NONE) {
                continue;
            }
            bool found =
                std::any_of(group_cols.begin(), group_cols.end(),
                            [&](const TabCol& group_col) {
                                if (col.col_name == group_col.col_name) {
                                    return true;
                                }
                                return false;
                            });
            if (!found) {
                throw RMDBError("Non aggregate column not in group by");
            }
        }
    }
}

void Analyze::check_conds_with_aggregate(const std::vector<Condition>& conds) {
    for (auto& cond : conds) {
        if (cond.lhs_col.aggregate != AggregateType::NONE ||
            (!cond.is_rhs_val && !cond.is_rhs_query && !cond.is_rhs_list &&
             cond.rhs_col.aggregate != AggregateType::NONE)) {
            throw RMDBError("Aggregate column in where clause");
        }
    }
}

void Analyze::check_having_conds(const std::vector<Condition>& having_conds,
                                 const std::vector<TabCol>& group_cols) {
    for (auto& cond : having_conds) {
        if (cond.lhs_col.aggregate == AggregateType::NONE) {
            // 如果左边不是聚合函数，就需要判断左边选择的列是否是group by中的。
            bool found = std::any_of(
                group_cols.begin(), group_cols.end(),
                [&](const TabCol& group_col) {
                    if (cond.lhs_col.col_name == group_col.col_name &&
                        cond.lhs_col.tab_name == group_col.tab_name) {
                        return true;
                    }
                    return false;
                });
            if (!found) {
                throw RMDBError("Non aggregate column not in group by");
            }
        }
        // 如果右边为一个列，必须是group by中的一个子列。
        if (!cond.is_rhs_val && !cond.is_rhs_query && !cond.is_rhs_list &&
            cond.rhs_col.aggregate == AggregateType::NONE) {
            bool found = std::any_of(
                group_cols.begin(), group_cols.end(),
                [&](const TabCol& group_col) {
                    if (cond.rhs_col.col_name == group_col.col_name &&
                        cond.rhs_col.tab_name == group_col.tab_name) {
                        return true;
                    }
                    return false;
                });
            if (!found) {
                throw RMDBError("Non aggregate column not in group by");
            }
        }
    }
}

void Analyze::check_group(const std::vector<TabCol>& group_cols,
                          const std::vector<std::string>& tab_names) {
    std::vector<ColMeta> all_cols;
    get_all_cols(tab_names, all_cols);
    // 检查group by中选择的列是否存在。
    for (auto& group_col : group_cols) {
        bool found = false;
        for (auto& col : all_cols) {
            if (col.name == group_col.col_name &&
                col.tab_name == group_col.tab_name) {
                found = true;
                break;
            }
        }
        if (!found) {
            throw RMDBError("Group by column not found");
        }
    }
}

void Analyze::check_without_group(const std::vector<TabCol>& group_cols,
                                  const std::vector<Condition>& having_conds) {
    // 如果没有group by只存在having条件，直接报错。
    if (group_cols.empty() && !having_conds.empty()) {
        throw RMDBError("Having clause without group by");
    }
}

Value Analyze::convert_sv_value(const std::shared_ptr<ast::Value>& sv_val) {
    // 将ast中的值转化为Value类型。
    Value val;
    if (auto int_lit = std::dynamic_pointer_cast<ast::IntLit>(sv_val)) {
        val.set_int(int_lit->val);
    } else if (auto float_lit =
                   std::dynamic_pointer_cast<ast::FloatLit>(sv_val)) {
        val.set_float(float_lit->val);
    } else if (auto str_lit =
                   std::dynamic_pointer_cast<ast::StringLit>(sv_val)) {
        val.set_str(str_lit->val);
    } else {
        throw InternalError("Unexpected sv value type");
    }
    return val;
}

CompOp Analyze::convert_sv_comp_op(ast::SvCompOp op) {
    // 将ast中的操作符转化为CompOp类型。
    std::map<ast::SvCompOp, CompOp> m = {
        {ast::SV_OP_EQ, OP_EQ}, {ast::SV_OP_NE, OP_NE}, {ast::SV_OP_LT, OP_LT},
        {ast::SV_OP_GT, OP_GT}, {ast::SV_OP_LE, OP_LE}, {ast::SV_OP_GE, OP_GE},
        {ast::SV_OP_IN, OP_IN}};
    return m.at(op);
}
