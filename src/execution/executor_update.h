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

class UpdateExecutor : public AbstractExecutor {
   private:
    TabMeta tab_;
    std::vector<Condition> conds_;
    RmFileHandle *fh_;
    std::vector<Rid> rids_;
    std::string tab_name_;
    std::vector<SetClause> set_clauses_;
    SmManager *sm_manager_;

   public:
    UpdateExecutor(SmManager *sm_manager, const std::string &tab_name, std::vector<SetClause> set_clauses,
                   std::vector<Condition> conds, std::vector<Rid> rids, Context *context) {
        sm_manager_ = sm_manager;
        tab_name_ = tab_name;
        set_clauses_ = set_clauses;
        tab_ = sm_manager_->db_.get_table(tab_name);
        fh_ = sm_manager_->fhs_.at(tab_name).get();
        conds_ = conds;
        rids_ = rids;
        context_ = context;
    }
    std::unique_ptr<RmRecord> Next() override {
        for (auto & rid : rids_) {
            auto rec = fh_->get_record(rid, context_);
            auto old_rec = fh_->get_record(rid, context_);
            for (auto & t : set_clauses_) {
                auto lhs = *get_col(tab_.cols, t.lhs);
                auto value = t.rhs;
                if (lhs.type != value.type) {
                    if (lhs.type == TYPE_STRING || lhs.type == TYPE_INT || value.type == TYPE_STRING) {
                        throw IncompatibleTypeError(coltype2str(lhs.type), coltype2str(value.type));
                    }
                    value.set_float((float)value.int_val);
                }
                value.init_raw(lhs.len);
                memcpy(rec->data + lhs.offset, value.raw->data, lhs.len);    
            }
            
            fh_->update_record(rid, rec->data, context_);

            //更新事务
            auto* wr = new WriteRecord(WType::UPDATE_TUPLE, tab_name_, rid, *old_rec); // 创建写记录
            context_->txn_->append_write_record(wr); // 添加到事务的写集
        }
        return nullptr;
    }

    Rid &rid() override { return _abstract_rid; }
};