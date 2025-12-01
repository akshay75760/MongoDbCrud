#include "UserService.h"
#include <bsoncxx/builder/stream/document.hpp>
#include <bsoncxx/json.hpp>
#include <iostream>

using bsoncxx::builder::stream::document;
using bsoncxx::builder::stream::finalize;



void UserService::insertUser(User& user) {
	auto insert = document{}
		<< "name" << user.getName()
		<< "age" << user.getAge()
		<< finalize;
	conn_.insert_one(insert.view());
	cout << "User added. \n";
}

void UserService::getAllUser() {
	auto all = conn_.find({});
	cout << "All Users are\n";
	for (auto& user : all) {
		cout << bsoncxx::to_json(user) << "\n";
	}
}

void UserService::getUserById(int id) {
	auto ids = document{} << "id" << id << finalize;
	auto user =conn_.find_one(ids.view());
	if (user) {
		cout << bsoncxx::to_json(user->view()) << "\n";
	}
	else {
		cout<<"No User found with this id " << id << "\n";
	}
}

void UserService::UpdateUser(string& name, int age) {
	auto filter = document{} << "name" << name << finalize;
	auto newAge = document{} << "$set" << document{} << "age" << age << finalize;

	try {
		conn_.update_one(filter.view(), newAge.view());
		cout << "User is updated";
	}
	catch (exception& e) {
		cerr << "error " << e.what();
	}
	
}

void UserService::deleteUser(string& name) {
	auto namess = document{} << "name" << name << finalize;
	auto check = conn_.delete_one(namess.view());
	if (check) {
		cout << "User is deleted\n";
	}
	else
	{
		cout << "User is not deleted";
	}
}