#include "user_manager.h"
#include <iostream>

void UserManager::addUser(const User& u) {
    users.push_back(u);
}

void UserManager::displayAll() const {
    for (const auto& u : users)
        u.display();
}