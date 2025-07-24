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

class SortExecutor : public AbstractExecutor {
   private:
    std::unique_ptr<AbstractExecutor> prev_;
    std::vector<ColMeta>
        cols_;  // 框架中只支持一个键排序，需要自行修改数据结构支持多个键排序
    size_t tuple_num;
    std::vector<bool> is_desc_;
    std::vector<size_t> used_tuple;
    std::unique_ptr<RmRecord> current_tuple;
    std::vector<std::unique_ptr<RmRecord>> sorted_tuples;
    size_t current_index;
    int limit_;
   public:
    SortExecutor(std::unique_ptr<AbstractExecutor> prev,
                 const std::vector<TabCol>& sel_cols,
                 std::vector<bool> is_desc, int limit) {
        prev_ = std::move(prev);
        for (const auto& sel_col : sel_cols) {
            cols_.push_back(*prev_->get_col(prev_->cols(), sel_col));
        }
        is_desc_ = std::move(is_desc);
        tuple_num = 0;
        limit_ = limit;
        used_tuple.clear();
        current_tuple = nullptr;
    }

    void beginTuple() override {
        prev_->beginTuple();

        std::unique_ptr<RmRecord> tuple;
        while (!prev_->is_end() && (tuple = prev_->Next()) != nullptr) {
            sorted_tuples.push_back(std::move(tuple));
            prev_->nextTuple();
        }
        // 按照给定的列和顺序进行排序
        std::sort(sorted_tuples.begin(), sorted_tuples.end(),
                  [this](const std::unique_ptr<RmRecord> &a, const std::unique_ptr<RmRecord> &b) {
                      // 假设 sort_col_ 只是一个列的偏移量
                      // 如果需要支持多列排序，sort_col_ 应该是一个向量，需要对每列进行比较
                      for (int i = 0; i < is_desc_.size(); i++) {
                        int cmp = compare(a.get(), b.get(), cols_[i]);
                        if (cmp != 0) return is_desc_[i] ? (cmp > 0) : (cmp < 0);;
                      }
                      return true;
                  });

        current_index = 0;
        tuple_num = sorted_tuples.size();
        nextTuple();
    }

    void nextTuple() override {
        if (current_index < tuple_num) {
            current_tuple = std::move(sorted_tuples[current_index]);
        } else {
            current_tuple = nullptr;
        }
    }

    std::unique_ptr<RmRecord> Next() override {
        if (current_index < tuple_num) {

            current_index++;
            return std::move(current_tuple);
        } else {
            return nullptr;
        }
    }

    const std::vector<ColMeta>& cols() const override { return prev_->cols(); }

    Rid& rid() override { return _abstract_rid; }

    int compare(const RmRecord *a, const RmRecord *b, const ColMeta &col) {
        // 假设 ColMeta 包含列偏移和列类型的信息
        // 根据列类型进行比较，可以扩展支持不同的数据类型
        const char *data_a = a->data + col.offset;
        const char *data_b = b->data + col.offset;
        switch (col.type) {
            case TYPE_INT:
                return *(int *) data_a - *(int *) data_b;
            case TYPE_FLOAT:
                return (*(float *) data_a < *(float *) data_b) ? -1 : ((*(float *) data_a > *(float *) data_b) ? 1 : 0);
            case TYPE_STRING:
                return strcmp(data_a, data_b);
            default:
                throw std::runtime_error("Unsupported column type");
        }
    }

    bool is_end() const override {
        return (current_index >= tuple_num) || (current_index >= limit_);
    }

    ExecutorType getType() const override { return ExecutorType::SORT; }
};