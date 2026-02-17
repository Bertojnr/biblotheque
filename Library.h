#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <memory>
#include <string>
#include "Book.h"

class Library
{
private:
    std::vector<std::unique_ptr<Book>> books;
    std::vector<std::shared_ptr<Member>> members;

public:
    void addBook(std::unique_ptr<Book> book);
    void listBooks() const;
    Book* findByISBN(const std::string& isbn) const;

    void addMember(std::shared_ptr<Member> member);
    std::shared_ptr<Member> findMemberByID(const std::string &id) const;
};

#endif
