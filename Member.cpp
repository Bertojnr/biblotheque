#include "Member.h"

Member::Member(std::string name, std::string id)
    : name(name), memberID(id) {}

std::string Member::getName() const { return name; }
std::string Member::getID() const { return memberID; }
