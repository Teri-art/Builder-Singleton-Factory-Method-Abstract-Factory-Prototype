#include "sql_query_builder.h"
#include <sstream>


SqlSelectQueryBuilder& SqlSelectQueryBuilder::AddColumn(const std::string& column) noexcept {
    columns_.push_back(column);
    return *this;
}


SqlSelectQueryBuilder& SqlSelectQueryBuilder::AddColumns(const std::vector<std::string>& columns) noexcept {
    for (size_t i = 0; i < columns.size(); ++i) {
        columns_.push_back(columns[i]);
    }
    return *this;
}


SqlSelectQueryBuilder& SqlSelectQueryBuilder::AddFrom(const std::string& table) noexcept {
    table_ = table;
    return *this;
}


SqlSelectQueryBuilder& SqlSelectQueryBuilder::AddWhere(const std::string& column, const std::string& value) noexcept {
    where_[column] = value;
    return *this;
}


SqlSelectQueryBuilder& SqlSelectQueryBuilder::AddWhere(const std::map<std::string, std::string>& kv) noexcept {
    for (std::map<std::string, std::string>::const_iterator it = kv.begin(); it != kv.end(); ++it) {
        where_[it->first] = it->second;
    }
    return *this;
}

std::string SqlSelectQueryBuilder::BuildQuery() const {
    std::ostringstream query;

    // SELECT
    query << "SELECT ";
    if (columns_.empty()) {
        query << "*";
    }
    else {
        for (size_t i = 0; i < columns_.size(); ++i) {
            if (i > 0) query << ", ";
            query << columns_[i];
        }
    }

    if (!table_.empty()) {
        query << " FROM " << table_;
    }

    if (!where_.empty()) {
        query << " WHERE ";
        bool first = true;
        for (std::map<std::string, std::string>::const_iterator it = where_.begin(); it != where_.end(); ++it) {
            if (!first) query << " AND ";
            query << it->first << "=" << it->second;
            first = false;
        }
    }

    query << ";";
    return query.str();
}
