#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>
#include <memory>
#include "Member.h"

class Book
{
protected:
    std::string title;
    std::string author;
    std::string isbn;
    bool available;
    std::shared_ptr<Member> borrowedBy;

public:
    Book(std::string t, std::string a, std::string i);
    virtual ~Book() = default;

    virtual void display() const = 0; // pure virtual → makes class abstract

    void borrowBook(std::shared_ptr<Member> member);
    void returnBook();
    bool isAvailable() const;

    std::string getISBN() const;
   const std::string& getTitle() const { return title; }

    

    std::shared_ptr<Member> getBorrower() const { return borrowedBy; }
};

#endif
