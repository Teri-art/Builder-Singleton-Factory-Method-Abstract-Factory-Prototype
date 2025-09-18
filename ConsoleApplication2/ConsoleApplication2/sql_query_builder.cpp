#include "sql_query_builder.h"
#include <sstream>

SqlSelectQueryBuilder& SqlSelectQueryBuilder::AddColumn(const std::string& column) {
    columns_.push_back(column);
    return *this;
}

SqlSelectQueryBuilder& SqlSelectQueryBuilder::AddFrom(const std::string& table) {
    table_ = table;
    return *this;
}

SqlSelectQueryBuilder& SqlSelectQueryBuilder::AddWhere(const std::string& column, const std::string& value) {
    where_[column] = value;
    return *this;
}

std::string SqlSelectQueryBuilder::BuildQuery() const {
    std::ostringstream query;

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
