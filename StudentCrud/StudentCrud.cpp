#include <iostream>
#include <mongocxx/instance.hpp>
#include <mongocxx/client.hpp>
#include <mongocxx/uri.hpp>
#include "UserService.h"
#include "User.h"
#include <string>
using namespace std;

int main() {
    Database db;
    UserService userS(db);

    bool flag = false;
    while (!flag) {
        cout << "Press 1 to see all Users\n";
        cout << "Press 2 to insert User\n";
        cout << "Press 3 to Update User\n";
        cout << "Press 4 to Delete User\n";
        cout << "Press 5 to Exit\n";
        int choice;
        cin >> choice;

        switch (choice) {
        case 1: {
            userS.getAllUser();
            break;
        }
        case 2: {
            cout << "Enter User details Name and age\n";
            string name;
            int age;
            cin >> name >> age;
            User u(name, age);
            userS.insertUser(u);
            break;
        }
        case 3: {
            cout << "Enter Name and age to update\n";
            string name;
            int age;
            cin >> name >> age;
            userS.UpdateUser(name, age);
            break;
        }
        case 4: {
            cout << "Enter name to delete user\n";
            string name;
            cin >> name;
            userS.deleteUser(name);
            break;
        }
        case 5: {
            flag = true;
            break;
        }
        default:
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
