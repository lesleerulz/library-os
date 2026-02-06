#ifndef USER_H
#define USER_H

#include <string>
#include <vector>
#include <iostream>
#include <algorithm>

class User {
private:
    std::string id;
    std::string name;
    std::vector<std::string> borrowedBookIds;

public:
    User(std::string id, std::string name);
    
    std::string getId() const;
    std::string getName() const;
    std::vector<std::string> getBorrowedBooks() const;
    
    void borrowBook(std::string bookId);
    void returnBook(std::string bookId);
    void displayInfo() const;
};

#endif
