#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <vector>
#include <memory>
#include <string>
#include "Book.h"

class FileManager {
public:
    static void saveBooks(const std::vector<std::unique_ptr<Book>>& books, const std::string& filename);
    static void loadBooks(std::vector<std::unique_ptr<Book>>& books, const std::string& filename);
};

#endif
