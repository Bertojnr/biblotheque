#ifndef PHYSICALBOOK_H
#define PHYSICALBOOK_H

#include "Book.h"

class PhysicalBook : public Book {
private:
    std::string shelfLocation;

public:
    PhysicalBook(std::string t, std::string a, std::string i, std::string shelf);
    void display() const override;
    std::string getShelfLocation() const { return shelfLocation; }
};

#endif
