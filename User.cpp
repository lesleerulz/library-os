#include "User.h"

User::User(std::string id, std::string name) : id(id), name(name) {}

std::string User::getId() const { return id; }
std::string User::getName() const { return name; }
std::vector<std::string> User::getBorrowedBooks() const { return borrowedBookIds; }

void User::borrowBook(std::string bookId) {
    borrowedBookIds.push_back(bookId);
}

void User::returnBook(std::string bookId) {
    std::vector<std::string>::iterator it = std::remove(borrowedBookIds.begin(), borrowedBookIds.end(), bookId);
    if (it != borrowedBookIds.end()) {
        borrowedBookIds.erase(it, borrowedBookIds.end());
    }
}

void User::displayInfo() const {
    std::cout << "User ID: " << id << " | Name: " << name 
              << " | Books Borrowed: " << borrowedBookIds.size() << std::endl;
}
