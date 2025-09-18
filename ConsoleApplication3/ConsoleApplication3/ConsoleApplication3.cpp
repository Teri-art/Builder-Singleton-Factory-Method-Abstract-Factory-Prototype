#include <iostream>
#include "advanced_sql_query_builder.h"

int main() {
    SqlSelectQueryBuilder simple;
    simple.AddColumns({ "name", "phone" });
    simple.AddFrom("students");
    simple.AddWhere("id", "42").AddWhere("name", "John");
    std::cout << simple.BuildQuery() << std::endl;
   

    AdvancedSqlSelectQueryBuilder advanced;
    advanced.AddColumns({ "name", "phone" });
    advanced.AddFrom("students");
    advanced.AddWhereGreater("id", "42");
    std::cout << advanced.BuildQuery() << std::endl;
    

    return 0;
}
