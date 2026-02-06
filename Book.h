#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>

class Book {
private:
    std::string id;
    std::string title;
    std::string author;
    std::string isbn;
    bool isAvailable;
    std::string borrowedBy; // User ID

public:
    Book(std::string id, std::string title, std::string author, std::string isbn);
    
    std::string getId() const;
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getIsbn() const;
    bool getAvailability() const;
    std::string getBorrowedBy() const;

    void setAvailability(bool status);
    void setBorrowedBy(std::string userId);
    void displayInfo() const;
};

#endif
