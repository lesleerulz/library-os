#include <iostream>
#include <cassert>
#include "Library.h"
#include "Book.h"
#include "User.h"

void testAddAndSearchBook() {
    Library lib;
    lib.addBook(Book("1", "Test Book", "Test Author", "123"));
    Book* b = lib.findBook("1");
    assert(b != NULL);
    assert(b->getTitle() == "Test Book");
    std::cout << "testAddAndSearchBook Passed" << std::endl;
}

void testBorrowing() {
    Library lib;
    lib.addBook(Book("1", "Test Book", "Test Author", "123"));
    lib.registerUser(User("u1", "Test User"));
    
    // Positive test
    bool result = lib.borrowBook("u1", "1");
    assert(result == true);
    assert(lib.findBook("1")->getAvailability() == false);

    // Negative test: Borrowing unavailable book
    bool result2 = lib.borrowBook("u1", "1");
    assert(result2 == false);
    
    std::cout << "testBorrowing Passed" << std::endl;
}

void testReturn() {
    Library lib;
    lib.addBook(Book("1", "Test Book", "Test Author", "123"));
    lib.registerUser(User("u1", "Test User"));
    
    lib.borrowBook("u1", "1");
    
    // Positive test
    bool result = lib.returnBook("u1", "1");
    assert(result == true);
    assert(lib.findBook("1")->getAvailability() == true);
    
    // Negative test: Returning book that isn't borrowed
    bool result2 = lib.returnBook("u1", "1");
    assert(result2 == false);

    std::cout << "testReturn Passed" << std::endl;
}

int main() {
    std::cout << "Running User Test Suite..." << std::endl;
    testAddAndSearchBook();
    testBorrowing();
    testReturn();
    std::cout << "All tests passed!" << std::endl;
    return 0;
}
