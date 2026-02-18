// #include is a literal copy paste command and iostream is a massive header file
// you are literally adding thousands of lines of code to this file at this spot
#include <iostream>


#include <memory>
#include "Library.h"
#include "PhysicalBook.h"
#include "EBook.h"

int main() {
    Library library;
    int choice;

    do {
        std::cout << "\n==== Library Menu ====\n";
        std::cout << "1. Add Physical Book\n";
        std::cout << "2. Add EBook\n";
        std::cout << "3. List Books\n";
        std::cout << "4. Borrow Book\n";
        std::cout << "5. Return Book\n";
        std::cout << "6. Add Member\n";
        std::cout << "7. Exit\n";
        std::cout << "Choice: ";
        std::cin >> choice;
        std::cin.ignore();

        if (choice == 1) {
            std::string t,a,i,s;
            std::cout << "Title: "; std::getline(std::cin,t);
            std::cout << "Author: "; std::getline(std::cin,a);
            std::cout << "ISBN: "; std::getline(std::cin,i);
            std::cout << "Shelf: "; std::getline(std::cin,s);

            library.addBook(std::make_unique<PhysicalBook>(t,a,i,s));
        }

        else if (choice == 2) {
            std::string t,a,i;
            double size;
            std::cout << "Title: "; std::getline(std::cin,t);
            std::cout << "Author: "; std::getline(std::cin,a);
            std::cout << "ISBN: "; std::getline(std::cin,i);
            std::cout << "Size MB: "; std::cin >> size; std::cin.ignore();

            library.addBook(std::make_unique<EBook>(t,a,i,size));
        }

        else if (choice == 3) {
            library.listBooks();
        }

        else if (choice == 4) {
            std::string isbn, memberID;
            std::cout << "ISBN: "; std::getline(std::cin,isbn);
            std::cout << "Member ID: "; std::getline(std::cin,memberID);

            Book* book = library.findByISBN(isbn);
            auto member = library.findMemberByID(memberID);

            if (book && member)
                book->borrowBook(member);
            else
                std::cout << "Invalid ISBN or Member ID.\n";
        }

        else if (choice == 5) {
            std::string isbn;
            std::cout << "ISBN: "; std::getline(std::cin,isbn);

            Book* book = library.findByISBN(isbn);
            if (book)
                book->returnBook();
            else
                std::cout << "Book not found.\n";
        }

        else if (choice == 6) {
            std::string name,id;
            std::cout << "Member Name: "; std::getline(std::cin,name);
            std::cout << "Member ID: "; std::getline(std::cin,id);

            library.addMember(std::make_shared<Member>(name,id));
        }

    } while (choice != 7);

    std::cout << "Goodbye.\n";
    return 0;
}
