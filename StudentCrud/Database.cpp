#include "Database.h"
#include <iostream>

Database::Database()
    : init(), conn(mongocxx::uri("mongodb://localhost:27017")) {
    std::cout << "Database Connected Successfully\n";
}

mongocxx::database Database::getIntance() {
    return conn["UserDB"]; 
}
