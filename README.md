# Library Management System (C++)

A console-based Library Management System built using modern C++17.

## Features
- Add Physical Books and EBooks
- Member registration
- Borrow and return books
- State-safe operations with smart pointers
- Polymorphism and OOP design

## Project Structure
- main.cpp
- Book.h / Book.cpp
- PhysicalBook.h / PhysicalBook.cpp
- EBook.h / EBook.cpp
- Member.h / Member.cpp
- Library.h / Library.cpp
- .gitignore


## Build & Run

```bash
g++ main.cpp Book.cpp PhysicalBook.cpp EBook.cpp Library.cpp Member.cpp -std=c++17 -o library
./library      # Linux / macOS
library.exe    # Windows
