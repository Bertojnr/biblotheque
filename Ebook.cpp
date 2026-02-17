#include "EBook.h"
#include <iostream>

EBook::EBook(std::string t, std::string a, std::string i, double size)
    : Book(t, a, i), fileSizeMB(size) {}

void EBook::display() const {
    std::cout << "[EBook] " << title << " by " << author
              << " | ISBN: " << isbn
              << " | Size: " << fileSizeMB << "MB"
              << " | " << (available ? "Available" : "Borrowed") << "\n";
}
