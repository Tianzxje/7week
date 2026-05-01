#pragma once
#include "user.h"
#include <vector>

class UserManager {
private:
    std::vector<User> users;

public:
    void addUser(const User& u);
    void displayAll() const;
};