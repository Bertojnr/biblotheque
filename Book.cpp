#include "Book.h"

Book::Book(std::string t, std::string a, std::string i)
    : title(t), author(a), isbn(i), available(true) {}

void Book::borrowBook(std::shared_ptr<Member> member) {
    if (!member) {
        std::cout << "Invalid member.\n";
        return;
    }

    if (available) {
        available = false;
        borrowedBy = member;
        std::cout << member->getName() << " borrowed the book.\n";
    } else {
        std::cout << "Book is already borrowed.\n";
    }
}



void Book::returnBook() {
    if (!available && borrowedBy) {
        std::cout << borrowedBy->getName() << " returned the book.\n";
        available = true;
        borrowedBy = nullptr;
    } else {
        std::cout << "Book was not borrowed.\n";
    }
}



bool Book::isAvailable() const { return available; }
std::string Book::getISBN() const { return isbn; }
