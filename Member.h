#ifndef MEMBER_H
#define MEMBER_H

#include <string>

class Member {
private:
    std::string name;
    std::string memberID;

public:
    Member(std::string name, std::string id);

    std::string getName() const;
    std::string getID() const;
};

#endif
