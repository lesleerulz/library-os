#include "Book.h"

Book::Book(std::string id, std::string title, std::string author, std::string isbn)
    : id(id), title(title), author(author), isbn(isbn), isAvailable(true), borrowedBy("") {}

std::string Book::getId() const { return id; }
std::string Book::getTitle() const { return title; }
std::string Book::getAuthor() const { return author; }
std::string Book::getIsbn() const { return isbn; }
bool Book::getAvailability() const { return isAvailable; }
std::string Book::getBorrowedBy() const { return borrowedBy; }

void Book::setAvailability(bool status) { isAvailable = status; }
void Book::setBorrowedBy(std::string userId) { borrowedBy = userId; }

void Book::displayInfo() const {
    std::cout << "ID: " << id << " | Title: " << title 
              << " | Author: " << author << " | ISBN: " << isbn 
              << " | Available: " << (isAvailable ? "Yes" : "No") << std::endl;
}
