#include "advanced_sql_query_builder.h"

AdvancedSqlSelectQueryBuilder& AdvancedSqlSelectQueryBuilder::AddWhereGreater(const std::string& column, const std::string& value) noexcept {
    where_[column + ">"] = value;
    return *this;
}

AdvancedSqlSelectQueryBuilder& AdvancedSqlSelectQueryBuilder::AddWhereLess(const std::string& column, const std::string& value) noexcept {
    where_[column + "<"] = value;
    return *this;
}
