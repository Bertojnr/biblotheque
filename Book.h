// In C++, any line starting with a # is an instruction for the "Preprocessor"—a program that runs before the actual compiler
// When it sees #include it does a literal copy paste
// <> means look into the standard library, where the C++ creators put the built in stuffs
// " " means look into my project folder, where i wrote my files


// Header guard for preventing re-definition errors
// Book_H is a nickname we use to represent the Book.h file in the compilers memory
// By convention we use the uppercase of the file name replacing the dot with underscore
// The compiler doesn't care about filenames
// But once it starts reading the "content" inside that file, it only pays attention to the Macros (the nicknames) like BOOK_H.

// The Preprocessor (the part that handles #include and #ifndef) doesn't keep a list of which files it has opened. it only works with defined flags

#ifndef BOOK_H   //"If the label or flag, BOOK_H has not been defined yet..."
#define BOOK_H   // "...then define it right now and proceed to read the file."

// brings in the definition of the String class so the compiler knows how to create string objects
// because the string class belong to the standard library , its address with the std:: prefix
// as std::string
#include <string>

#include <iostream>

// bring in a whole collection of utilities designed to manage pointers and dynamic memory automatically
#include <memory>

// dear preprocessor, look into my project folder, find this file, then copy-paste its content at this spot
#include "Member.h"

class Book
{
protected:
    // creating an object from the String class called title, author, isbn
    std::string title;
    std::string author;
    std::string isbn;
    bool available;

    // creating a Smart Pointer named borrowedBy that points to a Member object.
    // shared_ptr means that a Member can be 'owned' by users at once
    // shared_ptr acts as a system that monitors usage
    // the shared_ptr tracks the different users of this Member object and automatically
    // deletes it when everyone is done using it or when its Reference count hits zero
    // This happens behind the scenes in the shared_ptr destructor.
    // users of the Member Object can resign ownership when done using it
    // by letting the pointer go out of scope or setting it to nullptr like book1.borrowedBy = nullptr;
    // When you use the member, you are just accessing it like a guest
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

// "This marks the end of the guarded section
#endif
