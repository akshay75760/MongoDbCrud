#pragma once
#include<string>
#include <bsoncxx/types.hpp>
using namespace std;
class User
{
private:
	bsoncxx::oid id_;
	int age_;
	string name_;
public:
	User(string& name, int age);
	const bsoncxx::oid getId()const;
	string& getName();
	//void setId(const bsoncxx::oid& id);
	const int getAge() const;
	void setName(string& name);
	void setAge(int age);
};

