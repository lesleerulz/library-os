#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <string>
#include "Book.h"
#include "User.h"

class Library {
private:
    std::vector<Book> books;
    std::vector<User> users;

public:
    void addBook(const Book& book);
    void removeBook(std::string bookId);
    void registerUser(const User& user);
    
    Book* findBook(std::string query); // Returns pointer or nullptr
    User* findUser(std::string userId);

    bool borrowBook(std::string userId, std::string bookId);
    bool returnBook(std::string userId, std::string bookId);
    
    void displayBooks() const;
    void displayUsers() const;
};

#endif
