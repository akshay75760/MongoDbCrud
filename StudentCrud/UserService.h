#pragma once
#include"User.h"
#include<mongocxx/collection.hpp>
#include"Database.h"
class UserService
{
private:
	mongocxx::collection conn_;
public:
	UserService(Database& db) :conn_(db.getIntance()["User"]){}
	void insertUser(User& user);
	void getUserById(int id);
	void getAllUser();
	void UpdateUser(string& name, int age);
	void deleteUser(string& name);

};

