#include "Library.h"
#include <iostream>

void Library::addBook(std::unique_ptr<Book> book) {
    books.push_back(std::move(book));
}

void Library::listBooks() const {
    for (const auto& book : books) {
        book->display();
    }
}
void Library::addMember(std::shared_ptr<Member> member) {
    members.push_back(member);
}

std::shared_ptr<Member> Library::findMemberByID(const std::string& id) const {
    for (const auto& member : members) {
        if (member->getID() == id)
            return member;
    }
    return nullptr;
}



Book* Library::findByISBN(const std::string& isbn) const {
    for (const auto& book : books) {
        if (book->getISBN() == isbn)
            return book.get();
    }
    return nullptr;
}

