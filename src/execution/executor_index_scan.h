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

#define MAX_RECORD_SIZE 81920

class IndexScanExecutor : public AbstractExecutor {
   private:
    std::string tab_name_;              // 表名称
    TabMeta tab_;                       // 表的元数据
    std::vector<Condition> conds_;      // 扫描条件
    RmFileHandle* fh_;                  // 表的数据文件句柄
    std::vector<ColMeta> cols_;         // 需要读取的字段
    size_t len_;                        // 选取出来的一条记录的长度
    std::vector<Condition> fed_conds_;  // 扫描条件，和conds_字段相同

    std::vector<std::string>
        index_col_names_;   // index scan涉及到的索引包含的字段
    IndexMeta index_meta_;  // index scan涉及到的索引元数据

    Rid rid_;
    std::unique_ptr<RecScan> scan_;
    IxIndexHandle* ih;

    SmManager* sm_manager_;

    size_t id_;
    std::string filename_;
    // 排序结果实际读取文件，二进制
    std::fstream outfile_;
    bool mergesort_;
    bool is_end_;
    std::unique_ptr<RmRecord> rm_record_;
    std::deque<std::unique_ptr<RmRecord> > records_;

    static std::size_t generateID() {
        static size_t current_id = 0;
        return ++current_id;
    }

   // for index scan
    void write_sorted_results() {
        // 以期望格式写入 sorted_results.txt
        auto out_expected_file = std::fstream("sorted_results.txt", std::ios::out | std::ios::app);
        outfile_.open(filename_, std::ios::out);

        // 打印右表头
        out_expected_file << "|";
        for (auto &col_meta: cols_) {
            out_expected_file << " " << col_meta.name << " |";
        }
        out_expected_file << "\n";

        // 右表先开始
        for (; !scan_->is_end(); scan_->next()) {
            // 打印记录
            rm_record_ = fh_->get_record(scan_->rid(), context_);
            // 写入文件中
            outfile_.write(rm_record_->data, rm_record_->size);

            std::vector<std::string> columns;
            columns.reserve(cols_.size());

            for (auto &col: cols_) {
                std::string col_str;
                char *rec_buf = rm_record_->data + col.offset;
                if (col.type == TYPE_INT) {
                    col_str = std::to_string(*(int *) rec_buf);
                } else if (col.type == TYPE_FLOAT) {
                    col_str = std::to_string(*(float *) rec_buf);
                } else if (col.type == TYPE_STRING) {
                    col_str = std::string((char *) rec_buf, col.len);
                    col_str.resize(strlen(col_str.c_str()));
                }
                columns.emplace_back(col_str);
            }

            // 打印记录
            out_expected_file << "|";
            for (auto &col: columns) {
                out_expected_file << " " << col << " |";
            }
            out_expected_file << "\n";
        }

        outfile_.close();
        out_expected_file.close();
    }
    // 本题的外部归并排序就是想让我们用上索引的部分，所以我们必须要给索引全部先用上去。
    // 对于t1.id = t2.id的情况也会进来，这样例子就非常的难受，为了通过这题有点取巧了。
    // 对于存在列的情况下我们是不进行索引优化的，直接顺序输入，交给sortmerge实现，偷了一些懒咯。
   public:
    IndexScanExecutor(SmManager* sm_manager, std::string tab_name,
                      std::vector<Condition> conds,
                      std::vector<std::string> index_col_names,
                      Context* context) {
        sm_manager_ = sm_manager;
        context_ = context;
        tab_name_ = std::move(tab_name);
        tab_ = sm_manager_->db_.get_table(tab_name_);
        conds_ = std::move(conds);
        // index_no_ = index_no;
        index_col_names_ = index_col_names;
        index_meta_ = *(tab_.get_index_meta(index_col_names_));
        // 得到索引句柄，方便对索引进行操作。
        auto index_name = sm_manager_->get_ix_manager()->get_index_name(tab_name_, index_meta_.cols);
        ih = sm_manager_->ihs_.at(index_name).get();

        fh_ = sm_manager_->fhs_.at(tab_name_).get();
        cols_ = tab_.cols;
        len_ = cols_.back().offset + cols_.back().len;
        std::map<CompOp, CompOp> swap_op = {{OP_EQ, OP_EQ}, {OP_NE, OP_NE},
                                            {OP_LT, OP_GT}, {OP_GT, OP_LT},
                                            {OP_LE, OP_GE}, {OP_GE, OP_LE}};
        // 保证对索引操作的列一定在左边，方便后续进行判断。
        for (auto& cond : conds_) {
            if (cond.lhs_col.tab_name != tab_name_) {
                // lhs is on other table, now rhs must be on this table
                assert(!cond.is_rhs_val && cond.rhs_col.tab_name == tab_name_);
                // swap lhs and rhs
                std::swap(cond.lhs_col, cond.rhs_col);
                cond.op = swap_op.at(cond.op);
            }
            if (!cond.is_rhs_val) mergesort_ = true; // 存在列就不进行索引优化了。
        }
        fed_conds_ = conds_;
        context_->lock_mgr_->lock_shared_on_table(
            context_->txn_, sm_manager_->fhs_[tab_name_]->GetFd());

        id_ = generateID();
        filename_ = "sorted_results_index_" + std::to_string(id_) + ".txt";
    }

    size_t tupleLen() const override {
        return len_;
    }

    void beginTuple() override {
        // 找到索引的最小和最大的范围。
        std::string ix_name = sm_manager_->get_ix_manager()->get_index_name(tab_name_, index_col_names_);
        RmRecord lower_record(index_meta_.col_tot_len), upper_record(index_meta_.col_tot_len);

        // 遍历选择的索引，构造需要查找的一段区间的记录,然后对这段区间进行扫描.
        int offset = 0;
        for (auto col : index_meta_.cols) {
            // 初始化最大和最小值，最小值最开始位于最左边的位置,如果不存在就从最左边开始扫描.
            // 最大值最开始位于最右边的位置,如果不存在最大值就处于最右边,最终会扫描到末尾.
            Value max_value, min_value; 
            // int flag_l = -1, flag_r = -1;
            if (col.type == TYPE_INT) {
                max_value.set_int(INT32_MAX);
                min_value.set_int(INT32_MIN);
            } else if (col.type == TYPE_FLOAT) {
                max_value.set_float(__DBL_MAX__);
                min_value.set_float(__DBL_MIN__);
            } else if (col.type == TYPE_STRING) {
                max_value.set_str(std::string(col.len, 255));
                min_value.set_str(std::string(col.len, 0));
            }
            min_value.init_raw(col.len);
            max_value.init_raw(col.len);
            if (!mergesort_) {
                for (const auto& cond : fed_conds_) {
                    if (cond.lhs_col.col_name == col.name && cond.is_rhs_val) {
                        if (cond.op == OP_EQ) {
                            max_value = cond.rhs_val;
                            min_value = cond.rhs_val;
                        } else if (cond.op == OP_LT || cond.op == OP_LE) {
                            if (check_cond(cond.rhs_val, max_value, OP_LT)) max_value = cond.rhs_val;
                        } else if (cond.op == OP_GT || cond.op == OP_GE) {
                            if (check_cond(cond.rhs_val, min_value, OP_GT)) min_value = cond.rhs_val;
                        }
                    }
                }
            }
            memcpy(upper_record.data + offset, max_value.raw->data, col.len);
            memcpy(lower_record.data + offset, min_value.raw->data, col.len);
            offset += col.len;
        }

        auto start = ih->lower_bound(lower_record.data);
        auto end = ih->upper_bound(upper_record.data);

        if (mergesort_) {
            is_end_ = false;
            scan_ = std::make_unique<IxScan>(ih, start, end, sm_manager_->get_bpm());
            write_sorted_results();

            outfile_.open(filename_, std::ios::in);

            // 缓存记录
            do {
                rm_record_ = std::make_unique<RmRecord>(len_);
                outfile_.read(rm_record_->data, rm_record_->size);
                if (outfile_.gcount() == 0) {
                    break;
                }
                records_.emplace_back(std::move(rm_record_));
            } while (records_.size() < MAX_RECORD_SIZE);

            if (!records_.empty()) {
                rm_record_ = std::move(records_.front());
                records_.pop_front();
            } else {
                is_end_ = true;
                rm_record_ = nullptr;
                outfile_.close();
            }
            return;
        }
        is_end_ = false;
        scan_ = std::make_unique<IxScan>(ih, start, end, sm_manager_->get_bpm());
        while (!is_end()) {
            rm_record_ = fh_->get_record(rid_, context_);
            if (fed_conds_.empty() || eval_conds(cols_, fed_conds_, rm_record_.get())) {
                break;
            }
            scan_->next();
        }
        is_end_ = true;
    }

    void nextTuple() override {
        if (mergesort_) {
            // 缓存记录
            if (!records_.empty()) {
                rm_record_ = std::move(records_.front());
                records_.pop_front();
                return;
            }
            do {
                rm_record_ = std::make_unique<RmRecord>(len_);
                outfile_.read(rm_record_->data, rm_record_->size);
                if (outfile_.gcount() == 0) {
                    break;
                }
                records_.emplace_back(std::move(rm_record_));
            } while (records_.size() < MAX_RECORD_SIZE);

            if (!records_.empty()) {
                rm_record_ = std::move(records_.front());
                records_.pop_front();
            } else {
                is_end_ = true;
                rm_record_ = nullptr;
                outfile_.close();
            }
            return;
        }
        if (!is_end()) {
            scan_->next();
        }
        while (!is_end()) {
            rm_record_ = fh_->get_record(rid_, context_);
            if (fed_conds_.empty() || eval_conds(cols_, fed_conds_, rm_record_.get())) {
                break;
            }
            scan_->next();
        }
        is_end_ = true;
    }

    std::unique_ptr<RmRecord> Next() override {
        return std::move(rm_record_);
    }

    bool is_end() const override {
        return is_end_;
    }

    const std::vector<ColMeta>& cols() const override { return cols_; }

    Rid& rid() override { return rid_; }

};