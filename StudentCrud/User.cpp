#include "User.h"
//User::User() {
//
//}
User::User(string& name, int age) :name_(name), age_(age) {

}
string &User::getName() {
	return name_;
}
const int User::getAge() const {
	return age_;
}
const bsoncxx::oid User::getId()const {
	return id_;
}
void User::setName(string& name) {
	name_ = name;
}
void User::setAge(int age) {
	age_= age;
}
