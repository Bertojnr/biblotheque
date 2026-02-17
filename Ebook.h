#ifndef EBOOK_H
#define EBOOK_H

#include "Book.h"

class EBook : public Book {
private:
    double fileSizeMB;

public:
    EBook(std::string t, std::string a, std::string i, double size);
    void display() const override;
    double getFileSizeMB() const { return fileSizeMB; }
};

#endif
