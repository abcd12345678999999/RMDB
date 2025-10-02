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

#include "execution_defs.h"
#include "common/common.h"
#include "index/ix.h"
#include "system/sm.h"

class ConditionEvaluator {
public:
    bool eval_cond(Condition& condition, std::vector<ColMeta>& cols,
                   RmRecord& record) {
        Value invalid = Value{};
        Value& lhsValue =
            getOperandValue(condition.lhs_col, cols, record, invalid);
        Value& rhsValue =
            getOperandValue(condition.rhs_col, cols, record, condition.rhs_val);

        if (lhsValue.type != rhsValue.type) {
            if (lhsValue.type == TYPE_BIGINT && rhsValue.type == TYPE_INT) {
                BigInt bigint(rhsValue.int_val);
                rhsValue.set_bigint(bigint);
            } else if (lhsValue.type == TYPE_INT &&
                       rhsValue.type == TYPE_BIGINT) {
                BigInt bigint(lhsValue.int_val);
                lhsValue.set_bigint(bigint);
            } else if (lhsValue.type == TYPE_STRING &&
                       rhsValue.type == TYPE_DATETIME) {
                std::string str = rhsValue.datetime_val.get_datetime();
                rhsValue.set_str(str);
            }
        }
        switch (condition.op) {
            case OP_EQ:
                return isEqual(lhsValue, rhsValue);
            case OP_NE:
                return !isEqual(lhsValue, rhsValue);
            case OP_LT:
                return isLessThan(lhsValue, rhsValue);
            case OP_GT:
                return isGreaterThan(lhsValue, rhsValue);
            case OP_LE:
                return isLessThanOrEqual(lhsValue, rhsValue);
            case OP_GE:
                return isGreaterThanOrEqual(lhsValue, rhsValue);
            default:
                throw std::string("Invalid comparison operator");
        }
    }
    bool eval_cond(Condition& condition, std::vector<ColMeta>& cols,
                   RmRecord& record_l, RmRecord& record_r) {
        Value invalid = Value{};
        Value& lhsValue =
            getOperandValue(condition.lhs_col, cols, record_l, invalid);
        Value& rhsValue = getOperandValue(condition.rhs_col, cols, record_r,
                                          condition.rhs_val);
        // rz-dev
        if (lhsValue.type != rhsValue.type) {
            if (lhsValue.type == TYPE_BIGINT && rhsValue.type == TYPE_INT) {
                BigInt bigint(rhsValue.int_val);
                rhsValue.set_bigint(bigint);
            } else if (lhsValue.type == TYPE_INT &&
                       rhsValue.type == TYPE_BIGINT) {
                BigInt bigint(rhsValue.int_val);
                rhsValue.set_bigint(bigint);
            }
        }
        switch (condition.op) {
        case OP_EQ:
            return isEqual(lhsValue, rhsValue);
        case OP_NE:
            return !isEqual(lhsValue, rhsValue);
        case OP_LT:
            return isLessThan(lhsValue, rhsValue);
        case OP_GT:
            return isGreaterThan(lhsValue, rhsValue);
        case OP_LE:
            return isLessThanOrEqual(lhsValue, rhsValue);
        case OP_GE:
            return isGreaterThanOrEqual(lhsValue, rhsValue);
        default:
            throw std::string("Invalid comparison operator");
        }
    }

    bool eval_conds(std::vector<Condition>& conditions,
                    std::vector<ColMeta>& cols, RmRecord& record) {
        return std::all_of(conditions.begin(), conditions.end(),
                           [&](Condition& condition) {
                               return eval_cond(condition, cols, record);
                           });
    }

    Value& getOperandValue(TabCol& col, std::vector<ColMeta>& cols,
                           RmRecord& record, Value& value) {

        if (col.tab_name.empty() && col.col_name.empty()) {
            // 使用常量值
            return value;
        } else {
            // 使用列值
            value = Value{};
            for (const auto& meta : cols) {
                if (meta.tab_name == col.tab_name &&
                    meta.name == col.col_name) {
                    auto type = meta.type;
                    if (type == TYPE_INT) {
                        char* charPointer1 =
                            reinterpret_cast<char*>(record.data + meta.offset);
                        int int_val = *reinterpret_cast<int*>(charPointer1);
                        value.set_int(int_val);
                        value.init_raw(meta.len);
                        return value;
                    } else if (type == TYPE_FLOAT) {
                        char* charPointer2 =
                            reinterpret_cast<char*>(record.data + meta.offset);
                        double float_val =
                            *reinterpret_cast<double*>(charPointer2);
                        value.set_float(float_val);
                        value.init_raw(meta.len);
                        return value;
                    } else if (type == TYPE_STRING) {
                        char* charPointer3 =
                            reinterpret_cast<char*>(record.data + meta.offset);
                        std::string str(charPointer3, charPointer3 + meta.len);
                        value.set_str(str);
                        value.init_raw(meta.len);
                        return value;
                    } else if (type == TYPE_BIGINT) {
                        char* charPointer4 =
                            reinterpret_cast<char*>(record.data + meta.offset);
                        BigInt bigint_val =
                            *reinterpret_cast<BigInt*>(charPointer4);
                        value.set_bigint(bigint_val);
                        value.init_raw(meta.len);
                        return value;
                    } else if (type == TYPE_DATETIME) {
                        char* charPointer5 =
                            reinterpret_cast<char*>(record.data + meta.offset);
                        DateTime datetime_val =
                            *reinterpret_cast<DateTime*>(charPointer5);
                        value.set_datetime(datetime_val);
                        value.init_raw(meta.len);
                        return value;
                    }
                }
            }
            throw std::string("Invalid column reference");
        }
    }

    static bool isEqual(const Value& lhs, const Value& rhs) {
        if ((lhs.type == TYPE_INT) && (rhs.type == TYPE_FLOAT)) {
            return lhs.int_val == rhs.float_val;
        } else if ((lhs.type == TYPE_FLOAT) && (rhs.type == TYPE_INT)) {
            return lhs.float_val == rhs.int_val;
        } else if ((lhs.type == TYPE_INT) && (rhs.type == TYPE_INT)) {
            return lhs.int_val == rhs.int_val;
        } else if ((lhs.type == TYPE_FLOAT) && (rhs.type == TYPE_FLOAT)) {
            return lhs.float_val == rhs.float_val;
        } else if ((lhs.type == TYPE_STRING) && (rhs.type == TYPE_STRING)) {
            return lhs.str_val == rhs.str_val;
        } else if ((lhs.type == TYPE_BIGINT) && (rhs.type == TYPE_BIGINT)) {
            return lhs.bigint_val == rhs.bigint_val;
        } else if ((lhs.type == TYPE_DATETIME) && (rhs.type == TYPE_DATETIME)) {
            return lhs.datetime_val == rhs.datetime_val;
        } else {
            throw std::string("Invalid value type");
        }
    }

    static bool isLessThan(const Value& lhs, const Value& rhs) {
        if ((lhs.type == TYPE_INT) && (rhs.type == TYPE_FLOAT)) {
            return lhs.int_val < rhs.float_val;
        } else if ((lhs.type == TYPE_FLOAT) && (rhs.type == TYPE_INT)) {
            return lhs.float_val < rhs.int_val;
        } else if ((lhs.type == TYPE_INT) && (rhs.type == TYPE_INT)) {
            return lhs.int_val < rhs.int_val;
        } else if ((lhs.type == TYPE_FLOAT) && (rhs.type == TYPE_FLOAT)) {
            return lhs.float_val < rhs.float_val;
        } else if ((lhs.type == TYPE_STRING) && (rhs.type == TYPE_STRING)) {
            return lhs.str_val < rhs.str_val;
        } else if ((lhs.type == TYPE_BIGINT) && (rhs.type == TYPE_BIGINT)) {
            return lhs.bigint_val < rhs.bigint_val;
        } else if ((lhs.type == TYPE_DATETIME) && (rhs.type == TYPE_DATETIME)) {
            return lhs.datetime_val < rhs.datetime_val;
        } else {
            throw std::string("Invalid value type");
        }
    }

    static bool isGreaterThan(const Value& lhs, const Value& rhs) {
        if ((lhs.type == TYPE_INT) && (rhs.type == TYPE_FLOAT)) {
            return lhs.int_val > rhs.float_val;
        } else if ((lhs.type == TYPE_FLOAT) && (rhs.type == TYPE_INT)) {
            return lhs.float_val > rhs.int_val;
        } else if ((lhs.type == TYPE_INT) && (rhs.type == TYPE_INT)) {
            return lhs.int_val > rhs.int_val;
        } else if ((lhs.type == TYPE_FLOAT) && (rhs.type == TYPE_FLOAT)) {
            return lhs.float_val > rhs.float_val;
        } else if ((lhs.type == TYPE_STRING) && (rhs.type == TYPE_STRING)) {
            return lhs.str_val > rhs.str_val;
        } else if ((lhs.type == TYPE_BIGINT) && (rhs.type == TYPE_BIGINT)) {
            return lhs.bigint_val > rhs.bigint_val;
        } else if ((lhs.type == TYPE_DATETIME) && (rhs.type == TYPE_DATETIME)) {
            return lhs.datetime_val > rhs.datetime_val;
        } else {
            throw std::string("Invalid value type");
        }
    }

    static bool isLessThanOrEqual(const Value& lhs, const Value& rhs) {
        return isEqual(lhs, rhs) || isLessThan(lhs, rhs);
    }

    static bool isGreaterThanOrEqual(const Value& lhs, const Value& rhs) {
        return isEqual(lhs, rhs) || isGreaterThan(lhs, rhs);
    }
};


class AbstractExecutor {
   public:
    Rid _abstract_rid;

    Context *context_;

    virtual ~AbstractExecutor() = default;

    virtual size_t tupleLen() const { return 0; };

    virtual const std::vector<ColMeta> &cols() const {
        std::vector<ColMeta> *_cols = nullptr;
        return *_cols;
    };

    virtual std::string getType() { return "AbstractExecutor"; };

    virtual void beginTuple(){};

    virtual void nextTuple(){};

    virtual bool is_end() const { return true; };

    virtual Rid &rid() = 0;

    virtual std::unique_ptr<RmRecord> Next() = 0;

    virtual ColMeta get_col_offset(const TabCol &target) { return ColMeta();};

    virtual bool is_aggregate() { return false; };

    std::vector<ColMeta>::const_iterator get_col(const std::vector<ColMeta> &rec_cols, const TabCol &target) {
        auto pos = std::find_if(rec_cols.begin(), rec_cols.end(), [&](const ColMeta &col) {
            return col.tab_name == target.tab_name && col.name == target.col_name;
        });
        if (pos == rec_cols.end()) {
            throw ColumnNotFoundError(target.tab_name + '.' + target.col_name);
        }
        return pos;
    }

    int compare(const char* lhs, const char* rhs, ColType lhs_type, ColType rhs_type, int len) {
        // 如果类型一致，直接调用ix_compare进行比较（字符串比较必须要用memcmp）。
        // 否则如果是int和float类型导致不一样，我们就全部转化为float进行比价。其他情况就不合法，抛出错误。
        if (rhs_type != lhs_type) {
            if (lhs_type == TYPE_STRING || rhs_type == TYPE_STRING) {
                throw InternalError("convert::Unexpected value type");
            }
            float a, b;
            if (lhs_type == TYPE_INT) {
                a = (float)(*(int *)lhs);
            }else {
                a = *(float*)lhs;
            }
            if (rhs_type == TYPE_INT) {
                b = (float)(*(int *)rhs);
            }else {
                b = *(float*)rhs;
            }
            return (a < b ? -1 : (a > b ? 1 : 0));
        }
        return ix_compare(lhs, rhs, lhs_type, len);
    }

    bool eval_cond(const std::vector<ColMeta> &cols, const Condition & condition, const RmRecord *rec) {
        auto lhs = get_col(cols, condition.lhs_col);
        ColType lhs_type = lhs->type;
        ColType rhs_type;
        char * lhs_date = rec->data + lhs->offset;
        char * rhs_date;
        if (condition.op == OP_IN) {
            for (auto & rhs_val : condition.rhs_vals) {
                rhs_type = rhs_val.type;
                rhs_date = rhs_val.raw->data;
                if (rhs_type != lhs_type) continue;
                int cmp = compare(lhs_date, rhs_date, lhs_type, rhs_type, lhs->len);
                if (cmp == 0) return true;
            }
            return false;
        }
        if (condition.is_rhs_val) {
            rhs_type = condition.rhs_val.type;
            rhs_date = condition.rhs_val.raw->data;
        }else {
            auto rhs = get_col(cols, condition.rhs_col);
            rhs_type = rhs->type;
            rhs_date = rec->data + rhs->offset;
        }

        int cmp = compare(lhs_date, rhs_date, lhs_type, rhs_type, lhs->len);
        
        if (condition.op == OP_EQ || condition.op == OP_IN) {
            return cmp == 0;
        }else if (condition.op == OP_NE) {
            return cmp != 0;
        }else if (condition.op == OP_LT) {
            return cmp < 0;
        }else if (condition.op == OP_GT) {
            return cmp > 0;
        }else if (condition.op == OP_LE) {
            return cmp <= 0;
        }else if (condition.op == OP_GE) {
            return cmp >= 0;
        }else {
            throw InternalError("not find op");
        }
    }

    bool eval_conds(const std::vector<ColMeta> cols, const std::vector<Condition> &conds, const RmRecord *rec) {
        return std::all_of(conds.begin(), conds.end(), [&] (const Condition & cond) {
            return eval_cond(cols, cond, rec);
        });
    }

    bool check_cond(Value a, Value b, CompOp op) {
        if (a.type != b.type) {
            if (a.type == TYPE_STRING || b.type == TYPE_STRING) {
                throw IncompatibleTypeError(coltype2str(a.type), coltype2str(b.type));
            }
            if (a.type == TYPE_INT) {
                a.set_float((float)a.int_val);
            }
            if (b.type == TYPE_INT) {
                b.set_float((float)b.int_val);
            }
        }
        int cmp = 0;
        switch (a.type) {
            case TYPE_FLOAT: {
                float va = a.float_val;
                float vb = b.float_val;
                cmp = (va < vb) ? -1 : ((va > vb) ? 1 : 0);
                break;
            }
            case TYPE_INT: {
                int va = a.int_val;
                int vb = b.int_val;
                cmp = (va < vb) ? -1 : ((va > vb) ? 1 : 0);
                break;
            }
            case TYPE_STRING: {
                auto same_size_str = b.str_val;
                while (same_size_str.size() < a.str_val.size()) {
                    same_size_str += char(0);
                }
                cmp = (a.str_val < same_size_str)
                           ? -1
                           : ((a.str_val > same_size_str) ? 1 : 0);
                break;
            }
        }

        if (op == OP_EQ) {
            return cmp == 0;
        }else if (op == OP_NE) {
            return cmp != 0;
        }else if (op == OP_LT) {
            return cmp < 0;
        }else if (op == OP_GT) {
            return cmp > 0;
        }else if (op == OP_LE) {
            return cmp <= 0;
        }else if (op == OP_GE) {
            return cmp >= 0;
        }else {
            throw InternalError("not find op");
        }
    }

    Value get_aggr_value(
        const std::vector<ColMeta>& rec_cols,
        const std::vector<std::unique_ptr<RmRecord>>& rec,
        const TabCol& tab_col) {
        Value val;
        ColMeta col_meta;
        if (tab_col.agg_type == ast::Aggregatetype::SV_TYPE_COUNT && tab_col.col_name == "*") {
            col_meta = ColMeta{.tab_name = "",
                               .name = "*",
                               .type = TYPE_INT,
                               .len = sizeof(int),
                               .offset = 0};
        } else {
            col_meta = *get_col(rec_cols, tab_col);
        }
        if (tab_col.agg_type == ast::Aggregatetype::SV_TYPE_NONE) {
            for (auto& col_meta : rec_cols) {
                if (col_meta.name == tab_col.col_name) {
                    if (col_meta.type == TYPE_INT) {
                        val.set_int(*(int*)(rec[0]->data + col_meta.offset));
                    } else if (col_meta.type == TYPE_FLOAT) {
                        val.set_float(
                            *(float*)(rec[0]->data + col_meta.offset));
                    } else {
                        val.set_str(std::string(rec[0]->data + col_meta.offset,
                                                col_meta.len));
                    }
                    break;
                }
            }
        } else if (tab_col.agg_type == ast::Aggregatetype::SV_TYPE_COUNT) {
            val.set_int(rec.size());
        } else if (tab_col.agg_type == ast::Aggregatetype::SV_TYPE_SUM) {
            if (col_meta.type == TYPE_INT) {
                int sum = 0;
                for (const auto& record : rec) {
                    sum += *(int*)(record->data + col_meta.offset);
                }
                val.set_int(sum);
            } else if (col_meta.type == TYPE_FLOAT) {
                float sum = 0;
                for (const auto& record : rec) {
                    sum += *(float*)(record->data + col_meta.offset);
                }
                val.set_float(sum);
            }
        } else if (tab_col.agg_type == ast::Aggregatetype::SV_TYPE_MAX) {
            if (col_meta.type == TYPE_INT) {
                int max = std::numeric_limits<int>::min();
                for (const auto& record : rec) {
                    max =
                        std::max(max, *(int*)(record->data + col_meta.offset));
                }
                val.set_int(max);
            } else if (col_meta.type == TYPE_FLOAT) {
                float max = std::numeric_limits<float>::min();
                for (const auto& record : rec) {
                    max = std::max(max,
                                   *(float*)(record->data + col_meta.offset));
                }
                val.set_float(max);
            } else if (col_meta.type == TYPE_STRING) {
                std::string max = "";
                for (const auto& record : rec) {
                    std::string str(record->data + col_meta.offset,
                                    col_meta.len);
                    max = std::max(max, str);
                }
                val.set_str(max);
            }
        } else if (tab_col.agg_type == ast::Aggregatetype::SV_TYPE_MIN) {
            if (col_meta.type == TYPE_INT) {
                int min = std::numeric_limits<int>::max();
                for (const auto& record : rec) {
                    min =
                        std::min(min, *(int*)(record->data + col_meta.offset));
                }
                val.set_int(min);
            } else if (col_meta.type == TYPE_FLOAT) {
                float min = std::numeric_limits<float>::max();
                for (const auto& record : rec) {
                    min = std::min(min,
                                   *(float*)(record->data + col_meta.offset));
                }
                val.set_float(min);
            } else if (col_meta.type == TYPE_STRING) {
                std::string min = std::string(255, 255);
                for (const auto& record : rec) {
                    std::string str(record->data + col_meta.offset,
                                    col_meta.len);
                    min = std::min(min, str);
                }
                val.set_str(min);
            }
        }else if (tab_col.agg_type == ast::Aggregatetype::SV_TYPE_AVG) {
            if (col_meta.type == TYPE_INT) {
                int sum = 0, count = 0;
                for (const auto& record : rec) {
                    sum += *(int*)(record->data + col_meta.offset);
                    count++;
                }
                val.set_float((float)sum / count);
            } else if (col_meta.type == TYPE_FLOAT) {
                float sum = 0;
                for (const auto& record : rec) {
                    sum += *(float*)(record->data + col_meta.offset);
                }
                val.set_float((float)sum / rec.size());
            }
        }
        return val;
    }

};