#include "Library.h"
#include <iostream>
#include <algorithm>

void Library::addBook(const Book& book) {
    books.push_back(book);
    std::cout << "Book added: " << book.getTitle() << std::endl;
}

void Library::removeBook(std::string bookId) {
    for (size_t i = 0; i < books.size(); ++i) {
        if (books[i].getId() == bookId) {
            books.erase(books.begin() + i);
            std::cout << "Book removed." << std::endl;
            return;
        }
    }
    std::cout << "Book not found (ID: " << bookId << ")." << std::endl;
}

void Library::registerUser(const User& user) {
    users.push_back(user);
    std::cout << "User registered: " << user.getName() << std::endl;
}

Book* Library::findBook(std::string query) {
    for (size_t i = 0; i < books.size(); ++i) {
        if (books[i].getTitle() == query || books[i].getIsbn() == query || books[i].getId() == query) {
            return &books[i];
        }
    }
    return NULL;
}

User* Library::findUser(std::string userId) {
    for (size_t i = 0; i < users.size(); ++i) {
        if (users[i].getId() == userId) {
            return &users[i];
        }
    }
    return NULL;
}

bool Library::borrowBook(std::string userId, std::string bookId) {
    Book* book = findBook(bookId);
    User* user = findUser(userId);

    if (book && user) {
        if (book->getAvailability()) {
            book->setAvailability(false);
            book->setBorrowedBy(userId);
            user->borrowBook(bookId);
            std::cout << "Success: '" << book->getTitle() << "' borrowed by " << user->getName() << "." << std::endl;
            return true;
        } else {
            std::cout << "Error: Book is already borrowed." << std::endl;
        }
    } else {
        std::cout << "Error: Invalid Book ID or User ID." << std::endl;
    }
    return false;
}

bool Library::returnBook(std::string userId, std::string bookId) {
    Book* book = findBook(bookId);
    User* user = findUser(userId);

    if (book && user) {
        if (!book->getAvailability() && book->getBorrowedBy() == userId) {
            book->setAvailability(true);
            book->setBorrowedBy("");
            user->returnBook(bookId);
            std::cout << "Success: '" << book->getTitle() << "' returned by " << user->getName() << "." << std::endl;
            return true;
        } else {
            std::cout << "Error: Book was not borrowed by this user or is already available." << std::endl;
        }
    } else {
        std::cout << "Error: Invalid Book ID or User ID." << std::endl;
    }
    return false;
}

void Library::displayBooks() const {
    if (books.empty()) {
        std::cout << "No books in library." << std::endl;
        return;
    }
    std::cout << "\n--- Library Books ---" << std::endl;
    for (size_t i = 0; i < books.size(); ++i) {
        books[i].displayInfo();
    }
    std::cout << "---------------------" << std::endl;
}

void Library::displayUsers() const {
        if (users.empty()) {
        std::cout << "No users registered." << std::endl;
        return;
    }
    std::cout << "\n--- Library Users ---" << std::endl;
    for (size_t i = 0; i < users.size(); ++i) {
        users[i].displayInfo();
    }
    std::cout << "---------------------" << std::endl;
}
