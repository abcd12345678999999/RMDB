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
#include <sstream>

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

    virtual std::string getType() { return "null"; };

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

    static inline int compare(const char *a, const char *b, int col_len, ColType col_type) {
        switch (col_type) {
            case TYPE_INT: {
                const int ai = *reinterpret_cast<const int *>(a);
                const int bi = *reinterpret_cast<const int *>(b);
                return (ai > bi) - (ai < bi);
            }
            case TYPE_FLOAT: {
                const float af = *reinterpret_cast<const float *>(a);
                const float bf = *reinterpret_cast<const float *>(b);
                return (af > bf) - (af < bf);
            }
            case TYPE_STRING:
                return memcmp(a, b, col_len);
            default:
                throw InternalError("Unexpected data type！");
        }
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

    void convert(Value& a, Value& b) {
        // 数值类型的转化(int, float)
        // int -> float
        if (a.type == b.type)
            return;
        if (a.type == TYPE_FLOAT) {
            if (b.type == TYPE_INT) {
                b.set_float((double)b.int_val);
                return;
            }
        } else if (a.type == TYPE_INT) {
            if (b.type == TYPE_FLOAT) {
                a.set_float((double)a.int_val);
                return;
            }
        }
        throw InternalError("convert::Unexpected value type");
    }

    inline int val_compare(Value& pa, Value& pb) {
        convert(pa, pb);
        switch (pa.type) {
            case TYPE_FLOAT: {
                double va = pa.float_val;
                double vb = pb.float_val;
                return (va < vb) ? -1 : ((va > vb) ? 1 : 0);
            }
            case TYPE_INT: {
                int va = pa.int_val;
                int vb = pb.int_val;
                return (va < vb) ? -1 : ((va > vb) ? 1 : 0);
            }
            case TYPE_STRING: {
                auto same_size_str = pb.str_val;
                while (same_size_str.size() < pa.str_val.size()) {
                    same_size_str += char(0);
                }
                return (pa.str_val < same_size_str)
                           ? -1
                           : ((pa.str_val > same_size_str) ? 1 : 0);
            }
        }
        return 0;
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
        
        int cmp;
        // 如果类型一致，直接调用ix_compare进行比较（字符串比较必须要用memcmp）。
        // 否则如果是int和float类型导致不一样，我们就全部转化为float进行比价。其他情况就不合法，抛出错误。
        cmp = compare(lhs, rhs, lhs_type, rhs_type, lhs_col->len);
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

    bool check_cond(Value left, Value right, CompOp op) {
        int cmp = val_compare(left, right);
        if (op == OP_EQ) {
            return cmp == 0;
        } else if (op == OP_NE) {
            return cmp != 0;
        } else if (op == OP_LT) {
            return cmp < 0;
        } else if (op == OP_GT) {
            return cmp > 0;
        } else if (op == OP_LE) {
            return cmp <= 0;
        } else if (op == OP_GE) {
            return cmp >= 0;
        } else {
            throw InternalError("check_cond::Unexpected op type");
        }
    }
};