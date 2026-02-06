# Online Library Management System (C++)

A C++ console application for managing a library system, implemented using Object-Oriented Programming (OOP) principles.

## Features
- **Book Management**: Add, remove, and search for books.
- **User Management**: Register users and track their borrowed items.
- **Borrowing System**: Borrow and return books with availability checking.
- **Persistence**: (In-memory for this assignment version).

## Project Structure
- `main.cpp`: Entry point and CLI menu.
- `Book.h/cpp`: Class representing a book entity.
- `User.h/cpp`: Class representing a library member.
- `Library.h/cpp`: Main controller class managing collections of books and users.

## How to Build and Run

### Windows (Method 1: Batch Script)
Double-click `build.bat` or run it from the command line:
```cmd
build.bat
library_system.exe
```

### Windows (Method 2: Manual with g++)
If you have MinGW/g++ installed:
```cmd
g++ main.cpp Book.cpp User.cpp Library.cpp -o library_system.exe
library_system.exe
```

### Linux/MacOS (Makefile)
```bash
make
./library_system.exe
```
