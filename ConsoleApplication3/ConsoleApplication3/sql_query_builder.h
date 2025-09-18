#pragma once
#pragma once
#include <string>
#include <vector>
#include <map>

class SqlSelectQueryBuilder {
public:
    SqlSelectQueryBuilder& AddColumn(const std::string& column) noexcept;


    SqlSelectQueryBuilder& AddColumns(const std::vector<std::string>& columns) noexcept;


    SqlSelectQueryBuilder& AddFrom(const std::string& table) noexcept;


    SqlSelectQueryBuilder& AddWhere(const std::string& column, const std::string& value) noexcept;

   
    SqlSelectQueryBuilder& AddWhere(const std::map<std::string, std::string>& kv) noexcept;

 
    std::string BuildQuery() const;

protected:
    std::vector<std::string> columns_;
    std::string table_;
    std::map<std::string, std::string> where_;
};
