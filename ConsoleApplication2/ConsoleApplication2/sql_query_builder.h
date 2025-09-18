#pragma once
#pragma once
#include <string>
#include <vector>
#include <map>

class SqlSelectQueryBuilder {
public:
    SqlSelectQueryBuilder& AddColumn(const std::string& column);

    SqlSelectQueryBuilder& AddFrom(const std::string& table);

    SqlSelectQueryBuilder& AddWhere(const std::string& column, const std::string& value);
    std::string BuildQuery() const;

private:
    std::vector<std::string> columns_;
    std::string table_;
    std::map<std::string, std::string> where_;
};

