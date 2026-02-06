#include <iostream>
#include <limits>
#include "Library.h"

void clearInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void printMenu() {
    std::cout << "\n=== Library Management System ===" << std::endl;
    std::cout << "1. Add Book" << std::endl;
    std::cout << "2. Register User" << std::endl;
    std::cout << "3. Display All Books" << std::endl;
    std::cout << "4. Display All Users" << std::endl;
    std::cout << "5. Borrow Book" << std::endl;
    std::cout << "6. Return Book" << std::endl;
    std::cout << "7. Exit" << std::endl;
    std::cout << "Enter choice: ";
}

int main() {
    Library lib;
    int choice;

    // Pre-populate with some data for testing
    lib.addBook(Book("101", "The Great Gatsby", "F. Scott Fitzgerald", "9780743273565"));
    lib.addBook(Book("102", "1984", "George Orwell", "9780451524935"));
    lib.registerUser(User("u1", "Alice Smith"));
    lib.registerUser(User("u2", "Bob Jones"));

    while (true) {
        printMenu();
        if (!(std::cin >> choice)) {
            clearInput();
            std::cout << "Invalid input. Please enter a number." << std::endl;
            continue;
        }
        clearInput(); // Consume newline

        if (choice == 7) break;

        std::string id, title, author, isbn, userId, bookId, name;

        switch (choice) {
            case 1:
                std::cout << "Enter ID: "; std::getline(std::cin, id);
                std::cout << "Enter Title: "; std::getline(std::cin, title);
                std::cout << "Enter Author: "; std::getline(std::cin, author);
                std::cout << "Enter ISBN: "; std::getline(std::cin, isbn);
                lib.addBook(Book(id, title, author, isbn));
                break;
            case 2:
                std::cout << "Enter User ID: "; std::getline(std::cin, id);
                std::cout << "Enter Name: "; std::getline(std::cin, name);
                lib.registerUser(User(id, name));
                break;
            case 3:
                lib.displayBooks();
                break;
            case 4:
                lib.displayUsers();
                break;
            case 5:
                std::cout << "Enter User ID: "; std::getline(std::cin, userId);
                std::cout << "Enter Book ID: "; std::getline(std::cin, bookId);
                lib.borrowBook(userId, bookId);
                break;
            case 6:
                std::cout << "Enter User ID: "; std::getline(std::cin, userId);
                std::cout << "Enter Book ID: "; std::getline(std::cin, bookId);
                lib.returnBook(userId, bookId);
                break;
            default:
                std::cout << "Invalid choice." << std::endl;
        }
    }

    return 0;
}
