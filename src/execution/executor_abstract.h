/* Copyright (c) 2023 Renmin University of China
RMDB is licensed under Mulan PSL v2.
You can use this software according to the terms and conditions of the Mulan PSL v2.
You may obtain a copy of Mulan PSL v2 at:
        http://license.coscl.org.cn/MulanPSL2
THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
See the Mulan PSL v2 for more details. */

#pragma once

#include "common/common.h"
#include "execution_defs.h"
#include "index/ix.h"
#include "system/sm.h"

class AbstractExecutor {
   public:
    Rid _abstract_rid;

    Context* context_;

    virtual ~AbstractExecutor() = default;

    virtual size_t tupleLen() const { return 0; };

    virtual const std::vector<ColMeta>& cols() const {
        std::vector<ColMeta>* _cols = nullptr;
        return *_cols;
    };

    virtual void beginTuple(){};

    virtual void nextTuple(){};

    virtual bool is_end() const { return true; };

    virtual Rid& rid() = 0;

    virtual std::unique_ptr<RmRecord> Next() = 0;

    virtual ColMeta get_col_offset(const TabCol& target) { return ColMeta(); };

    //在列元数据列表中查找目标列，找到返回目标列所在位置，找不到则抛出异常
    static std::vector<ColMeta>::const_iterator get_col(const std::vector<ColMeta> &rec_cols, const TabCol &target) {
        auto pos = std::find_if(rec_cols.begin(), rec_cols.end(), [&](const ColMeta &col) {
            return col.tab_name == target.tab_name && col.name == target.col_name;
        });
        if (pos == rec_cols.end()) {
            throw ColumnNotFoundError(target.tab_name + '.' + target.col_name);
        }
        return pos;
    }
    static int compare(const char* lhs, const char* rhs, ColType lhs_type, ColType rhs_type, int len) {
        // 如果类型一致，直接调用ix_compare进行比较（字符串比较必须要用memcmp）。
        // 否则如果是int和float类型导致不一样，我们就全部转化为float进行比价。其他情况就不合法，抛出错误。
        if (rhs_type != lhs_type) {
            if (lhs_type == TYPE_STRING || rhs_type == TYPE_STRING) {
                throw InternalError("convert::Unexpected value type");
            }
            float a, b;
            if (lhs_type == TYPE_INT) {
                a = (float)(*(int *)lhs);
                lhs_type = TYPE_FLOAT;
            }else {
                a = *(float*)lhs;
            }
            if (rhs_type == TYPE_INT) {
                b = (float)(*(int *)rhs);
                rhs_type = TYPE_FLOAT;
            }else {
                b = *(float*)rhs;
            }
            return (a < b ? -1 : (a > b ? 1 : 0));
        }
        return ix_compare(lhs, rhs, lhs_type, len);
    }
    // 判断一条记录（RmRecord）是否满足某个查询条件（Condition）
    static bool eval_cond(const std::vector<ColMeta>& rec_cols,
                          const Condition& cond, const RmRecord* rec) {
        auto lhs_col = get_col(rec_cols, cond.lhs_col);// 从当列元数据列表中获取左操作数所在的列元数据
        char* lhs = rec->data + lhs_col->offset;// 获取左操作数在内存中的具体地址
        ColType lhs_type = lhs_col->type; // 得到左操作数的类型。

        char* rhs;
        ColType rhs_type;
        if (cond.is_rhs_val) {// 表示右操作数是值
            // 获取值的类型和数据。
            rhs_type = cond.rhs_val.type;
            rhs = cond.rhs_val.raw->data;
        } else {// 表示右操作数是一个列
            auto rhs_col = get_col(rec_cols, cond.rhs_col);// 获取右操作数所在的列元数据
            rhs_type = rhs_col->type;// 获取该列的类型
            rhs = rec->data + rhs_col->offset;// 获取列的数据。
        }
        
        int cmp = compare(lhs, rhs, lhs_type, rhs_type, lhs_col->len);

        if (cond.op == OP_EQ) {
            return cmp == 0;
        } else if (cond.op == OP_NE) {
            return cmp != 0;
        } else if (cond.op == OP_LT) {
            return cmp < 0;
        } else if (cond.op == OP_GT) {
            return cmp > 0;
        } else if (cond.op == OP_LE) {
            return cmp <= 0;
        } else if (cond.op == OP_GE) {
            return cmp >= 0;
        } else {
            throw InternalError("eval_cond::Unexpected op type");
        }
    }

    // 检查一条记录是否同时满足所有给定的条件
    static bool eval_conds(const std::vector<ColMeta>& rec_cols, const std::vector<Condition>& conds, const RmRecord* rec) {
        return std::all_of(conds.begin(), conds.end(), [&](const Condition& cond) {
            return eval_cond(rec_cols, cond, rec);
        });
    }
};