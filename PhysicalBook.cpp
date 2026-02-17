#include "PhysicalBook.h"
#include <iostream>

PhysicalBook::PhysicalBook(std::string t, std::string a, std::string i, std::string shelf)
    : Book(t, a, i), shelfLocation(shelf) {}

void PhysicalBook::display() const {
    std::cout << "[Physical] " << title << " by " << author 
              << " | ISBN: " << isbn 
              << " | Shelf: " << shelfLocation
              << " | " << (available ? "Available" : "Borrowed") << "\n";
}
