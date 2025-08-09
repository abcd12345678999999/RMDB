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
#include "execution_manager.h"
#include "executor_abstract.h"
#include "index/ix.h"
#include "system/sm.h"

class ConditionScanExecutor : public AbstractExecutor {
   private:
    std::unique_ptr<AbstractExecutor> prev_;
    size_t len_;                 // join后获得的每条记录的长度
    std::vector<ColMeta> cols_;  // join后获得的记录的字段

    std::vector<Condition> fed_conds_;  // join条件

   public:
    ConditionScanExecutor(std::unique_ptr<AbstractExecutor> prev, 
        std::vector<Condition> conds) {
        prev_ = std::move(prev);
        len_ = prev_->tupleLen();
        cols_ = prev_->cols();
        fed_conds_ = std::move(conds);
    }

    const std::vector<ColMeta>& cols() const override { return cols_; }

    size_t tupleLen() const override { return len_; };

    void beginTuple() override {
        prev_->beginTuple();
        while (!prev_->is_end()) {
            auto record = prev_->Next();
            if (fed_conds_.empty() || eval_conds(cols_, fed_conds_, record.get())) {
                return ;
            }
            prev_->nextTuple();
        }
    }

    void nextTuple() override {
        if (is_end()) return ;
        prev_->nextTuple();
        while (!prev_->is_end()) {
            auto record = prev_->Next();
            if (fed_conds_.empty() || eval_conds(cols_, fed_conds_, record.get())) {
                return ;
            }
            prev_->nextTuple();
        }
    }

    std::unique_ptr<RmRecord> Next() override {
        return prev_->Next();
    }

    bool is_end() const override { return prev_->is_end(); }

    Rid& rid() override { return _abstract_rid; }

    ExecutorType getType() const override {
        return ExecutorType::NESTED_LOOP_JOIN;
    }
};