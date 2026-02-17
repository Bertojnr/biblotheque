#include "FileManager.h"
#include "PhysicalBook.h"
#include "EBook.h"
#include <fstream>
#include <sstream>
#include <iostream>

void FileManager::saveBooks(const std::vector<std::unique_ptr<Book>>& books, const std::string& filename) {
    std::ofstream out(filename);
    if (!out) {
        std::cerr << "Failed to open file for saving.\n";
        return;
    }

    for (const auto& book : books) {
        if (auto pb = dynamic_cast<PhysicalBook*>(book.get())) {
            out << "Physical|" << pb->getTitle() << "|" << pb->getAuthor() << "|" 
                << pb->getISBN() << "|" << pb->getShelfLocation() << "|" << pb->isAvailable() << "\n";
        } else if (auto eb = dynamic_cast<EBook*>(book.get())) {
            out << "EBook|" << eb->getTitle() << "|" << eb->getAuthor() << "|" 
                << eb->getISBN() << "|" << eb->getFileSizeMB() << "|" << eb->isAvailable() << "\n";
        }
    }
}

void FileManager::loadBooks(std::vector<std::unique_ptr<Book>>& books, const std::string& filename) {
    std::ifstream in(filename);
    if (!in) {
        return; // no saved data
    }

    std::string line;
    while (std::getline(in, line)) {
        std::stringstream ss(line);
        std::string type, title, author, isbn, field4, field5;
        std::getline(ss, type, '|');
        std::getline(ss, title, '|');
        std::getline(ss, author, '|');
        std::getline(ss, isbn, '|');
        std::getline(ss, field4, '|');
        std::getline(ss, field5, '|');

        if (type == "Physical") {
            std::string shelf = field4;
            bool available = field5 == "1";
            auto book = std::make_unique<PhysicalBook>(title, author, isbn, shelf);
            if (!available) book->borrowBook();
            books.push_back(std::move(book));
        } else if (type == "EBook") {
            double size = std::stod(field4);
            bool available = field5 == "1";
            auto book = std::make_unique<EBook>(title, author, isbn, size);
            if (!available) book->borrowBook();
            books.push_back(std::move(book));
        }
    }
}
