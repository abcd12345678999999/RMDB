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
#include <queue>
#include <sstream>

#define MAX_CHUNK_SIZE 5

class SortExecutor : public AbstractExecutor {
   private:
    std::unique_ptr<AbstractExecutor> prev_;
    std::vector<ColMeta> cols_;                              // 框架中只支持一个键排序，需要自行修改数据结构支持多个键排序
    std::vector<bool> is_desc_;
    int limit_;
    std::unique_ptr<RmRecord> current_tuple_;
    std::deque<std::unique_ptr<RmRecord> > records_;
    size_t len_; // 字段总长度
    // 题目要求排序结果写入 sorted_results.txt，字符串
    std::fstream out_expected_file_;
    // 排序结果实际读取文件，二进制
    std::fstream outfile_;
    // 实际二进制文件名
    std::string filename_;
    std::deque<std::string> temp_files_;
    // 为每个 sort 算子实例分配一个 ID
    size_t id_;
    bool is_end_;

    static std::size_t generateID() {
        static size_t current_id = 0;
        return ++current_id;
    }

    // 排序一部分元组并放入块（临时文件）中
    void sortAndSaveChunk() {
        std::sort(records_.begin(), records_.end(), [&] (const std::unique_ptr<RmRecord> &a, const std::unique_ptr<RmRecord> &b) {
            for (int i = 0; i < (int)cols_.size(); i++) {
                int cmp = compare(a, b, cols_[i]);
                if (is_desc_[i]) {
                    if (cmp == 1) return true;
                    else if (cmp == -1) return false;
                }else {
                    if (cmp == 1) return false;
                    else if (cmp == -1) return true;
                }
            }
            return false;
        });

        std::string temp_filename = "sorted_chunk_" + std::to_string(temp_files_.size()) + ".tmp";
        std::ofstream temp_file(temp_filename, std::ios::out | std::ios::binary);
        for (const auto &record: records_) {
            temp_file.write(record->data, record->size);
        }
        temp_file.close();
        temp_files_.emplace_back(temp_filename);
        records_.clear();
    }

    void mergeSortedChunks() {
        auto compareRecords = [&](std::pair<std::unique_ptr<RmRecord>, std::ifstream *> &a,
                                  std::pair<std::unique_ptr<RmRecord>, std::ifstream *> &b) {
            for (int i = 0; i < (int)cols_.size(); i++) {
                int cmp = compare(a.first, b.first, cols_[i]);
                if (is_desc_[i]) {
                    if (cmp == 1) return true;
                    else if (cmp == -1) return false;
                }else {
                    if (cmp == 1) return false;
                    else if (cmp == -1) return true;
                }
            }
            return false;
        };

        std::priority_queue<
            std::pair<std::unique_ptr<RmRecord>, std::ifstream *>,
            std::vector<std::pair<std::unique_ptr<RmRecord>, std::ifstream *> >,
            decltype(compareRecords)> min_heap(compareRecords);

        // 必须要支持多级归并排序，因为系统可以使用的文件描述符有限，超过使用限制会发生阻塞
        // 排序阶段，已经完成了第几级排序
        std::size_t level = 1;
        // 每个阶段的临时文件
        std::deque<std::string> level_temp_files;

        // 一次处理100个排序好的文件，原来2000个，处理完一趟后剩下20个文件，然后再用一次就都处理完了
        const std::size_t batch_size = 2; // 二路归并

        // 最后归并为一个排好序的文件
        while (temp_files_.size() > 1) {
            std::size_t total_files = temp_files_.size();
            std::size_t processed_files = 0;

            while (processed_files < total_files) {
                std::vector<std::ifstream> temp_file_streams;
                temp_file_streams.reserve(batch_size);

                for (size_t i = 0; i < batch_size && processed_files < total_files; ++i, ++processed_files) {
                    const auto &filename = temp_files_[processed_files];
                    temp_file_streams.emplace_back(filename, std::ios::in | std::ios::binary);
                }

                for (auto &file_stream: temp_file_streams) {
                    auto record = std::make_unique<RmRecord>(len_);
                    file_stream.read(record->data, record->size);
                    if (file_stream.gcount() > 0) {
                        min_heap.emplace(std::move(record), &file_stream);
                    }
                }

                std::string temp_filename = "sorted_ID" + std::to_string(id_) + "_chunk_" + std::to_string(level) + "_"
                                            + std::to_string(level_temp_files.size()) + ".tmp";
                std::ofstream temp_file(temp_filename, std::ios::out | std::ios::binary);
                level_temp_files.emplace_back(std::move(temp_filename));

                // 放到第 level 阶段临时文件中
                while (!min_heap.empty()) {
                    auto &[record, file_stream] = min_heap.top();
                    temp_file.write(record->data, record->size);
                    auto new_record = std::make_unique<RmRecord>(len_);
                    file_stream->read(new_record->data, new_record->size);
                    if (file_stream->gcount() > 0) {
                        min_heap.emplace(std::move(new_record), file_stream);
                    } else {
                        file_stream->close();
                    }
                    min_heap.pop();
                }

                temp_file.close();
            }

            // 清除临时文件
            for (auto &temp_file: temp_files_) {
                unlink(temp_file.c_str());
            }

            temp_files_ = std::move(level_temp_files);
            level_temp_files.clear();
            ++level;
        }

        assert(temp_files_.size() == 1);

        // 最终排序好的文件名
        filename_ = std::move(temp_files_[0]);
        temp_files_.clear();

        outfile_.open(filename_, std::ios::in | std::ios::binary);

        // 以期望格式写入 sorted_results.txt
        out_expected_file_.open("sorted_results.txt", std::ios::out | std::ios::app);

        // 打印表头
        out_expected_file_ << "|";
        for (auto &col_meta: prev_->cols()) {
            out_expected_file_ << " " << col_meta.name << " |";
        }
        out_expected_file_ << "\n";

        while (true) {
            current_tuple_ = std::make_unique<RmRecord>(len_);
            outfile_.read(current_tuple_->data, current_tuple_->size);
            if (outfile_.gcount() > 0) {
                // 打印记录
                std::vector<std::string> columns;
                columns.reserve(prev_->cols().size());

                for (auto &col: prev_->cols()) {
                    std::string col_str;
                    char *rec_buf = current_tuple_->data + col.offset;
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
                out_expected_file_ << "|";
                for (auto &col: columns) {
                    out_expected_file_ << " " << col << " |";
                }
                out_expected_file_ << "\n";
            } else {
                break;
            }
        }

        outfile_.close();
        out_expected_file_.close();
    }

   public:
    bool is_agg_sort;
    
    SortExecutor(std::unique_ptr<AbstractExecutor> prev, std::vector<TabCol> sel_cols, std::vector<bool> is_desc, int limit) {
        prev_ = std::move(prev);
        for (const auto& sel_col : sel_cols) {
            cols_.push_back(*get_col(prev_->cols(), sel_col));
        }
        is_desc_ = is_desc;
        limit_ = limit;
        is_agg_sort = false;
        if (prev_->getType() == "AggregateExecutor") {
            is_agg_sort = true;
        }
        len_ = prev_->tupleLen();
        id_ = generateID();
    }

    const std::vector<ColMeta> &cols() const override {
        return prev_->cols();
    };

    size_t tupleLen() const override {
        return len_;
    }

    void beginTuple() override {
        records_.clear();
        temp_files_.clear();
        current_tuple_ = nullptr;

        // struct stat st;
        // 当前算子排序过了，已经存在排序结果文件
        if (!filename_.empty()) {
            // 可能是算子结束进来的，也有可能是到一部分重新开始了
            if (!is_end_) {
                outfile_.close();
            }

            // 记得一定要重置，否则读到文件尾后算子会一直保持结束状态
            is_end_ = false;

            outfile_.open(filename_, std::ios::in | std::ios::binary);
            if (!outfile_.is_open()) {
                std::stringstream s;
                s << "Failed to open file: " << std::strerror(errno);
                throw InternalError(s.str());
            }

            // 缓存记录
            do {
                current_tuple_ = std::make_unique<RmRecord>(len_);
                outfile_.read(current_tuple_->data, current_tuple_->size);
                if (outfile_.gcount() == 0) {
                    break;
                }
                records_.emplace_back(std::move(current_tuple_));
            } while (records_.size() < MAX_CHUNK_SIZE);

            if (!records_.empty()) {
                current_tuple_ = std::move(records_.front());
                records_.pop_front();
            } else {
                is_end_ = true;
                current_tuple_ = nullptr;
                outfile_.close();
            }
            return;
        }

        is_end_ = false;

        // ios::in 需要文件存在，ios::out文件不存在则创建
        // 两者同时存在且文件不存在时，会打开失败（文件不存在）
        // outfile_.open(filename_, std::ios::out | std::ios::app);
        // if (!outfile_.is_open()) {
        //     std::stringstream s;
        //     s << "Failed to open file: " << std::strerror(errno);
        //     throw InternalError(s.str());
        // }

        // 内存中可能放不下，实现外部排序
        for (prev_->beginTuple(); !prev_->is_end(); prev_->nextTuple()) {
            records_.emplace_back(prev_->Next());
            if (records_.size() >= MAX_CHUNK_SIZE) {
                sortAndSaveChunk();
            }
        }

        // 剩下未满最大值的记录们也写入磁盘
        if (!records_.empty()) {
            sortAndSaveChunk();
        }

        // 空表
        if (temp_files_.empty()) {
            is_end_ = true;
            return;
        }

        // 合并所有块
        mergeSortedChunks();

        // 读模式
        outfile_.open(filename_, std::ios::in | std::ios::binary);

        // 缓存记录
        do {
            current_tuple_ = std::make_unique<RmRecord>(len_);
            outfile_.read(current_tuple_->data, current_tuple_->size);
            if (outfile_.gcount() == 0) {
                break;
            }
            records_.emplace_back(std::move(current_tuple_));
        } while (records_.size() < MAX_CHUNK_SIZE);

        if (!records_.empty()) {
            current_tuple_ = std::move(records_.front());
            records_.pop_front();
        } else {
            is_end_ = true;
            current_tuple_ = nullptr;
            outfile_.close();
        }
    }

    void nextTuple() override {
        if (!records_.empty()) {
            current_tuple_ = std::move(records_.front());
            records_.pop_front();
            return;
        }

        do {
            current_tuple_ = std::make_unique<RmRecord>(len_);
            outfile_.read(current_tuple_->data, current_tuple_->size);
            if (outfile_.gcount() == 0) {
                break;
            }
            records_.emplace_back(std::move(current_tuple_));
        } while (records_.size() < MAX_CHUNK_SIZE);

        if (!records_.empty()) {
            current_tuple_ = std::move(records_.front());
            records_.pop_front();
        } else {
            is_end_ = true;
            current_tuple_ = nullptr;
            outfile_.close();
        }
    }

    std::unique_ptr<RmRecord> Next() override {
        return std::move(current_tuple_);
    }

    bool is_end() const override {
        return is_end_ || (limit_ != -1 && limit_ <= 0);
    }

    bool is_aggregate() override {
        return prev_->is_aggregate();
    }

    int compare(const std::unique_ptr<RmRecord> &a, const std::unique_ptr<RmRecord> &b, ColMeta &col) {
        char * l_data = a->data + col.offset;
        char * r_data = b->data + col.offset;
        return ix_compare(l_data, r_data, col.type, col.len);
    }

    Rid &rid() override { return _abstract_rid; }

    std::string getType() { return "SortExecutor"; };
};