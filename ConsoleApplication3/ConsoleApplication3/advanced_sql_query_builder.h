#pragma once
#pragma once
#include "sql_query_builder.h"

class AdvancedSqlSelectQueryBuilder : public SqlSelectQueryBuilder {
public:
   
    AdvancedSqlSelectQueryBuilder& AddWhereGreater(const std::string& column, const std::string& value) noexcept;

    AdvancedSqlSelectQueryBuilder& AddWhereLess(const std::string& column, const std::string& value) noexcept;
};
