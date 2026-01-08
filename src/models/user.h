#ifndef USER_H
#define USER_H

#include <string>

class User {
private:
    int userId;
    std::string name;

public:
    User() : userId(0), name("") {} // default constructor
    User(int userId, const std::string& name)
        : userId(userId), name(name) {}

    int getUserId() const { return userId; }
};

#endif
