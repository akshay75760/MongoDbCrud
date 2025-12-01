#pragma once
#include <mongocxx/client.hpp>
#include <mongocxx/instance.hpp>
#include <mongocxx/uri.hpp>
class Database
{
public:
	Database();
	mongocxx::database getIntance();
private:
	mongocxx::instance init;
	mongocxx::client conn;
};

