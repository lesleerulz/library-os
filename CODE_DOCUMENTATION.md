# Library Management System - Code Documentation

This document provides a comprehensive implementation detail of the C++ Library Management System. It explains the purpose, logical flow, and implementation details of every class and function in the project.

## 1. Project Architecture
The system follows a standard **Object-Oriented Programming (OOP)** architecture. It separates concerns into distinct entities:
- **Data Entities**: `Book` and `User` classes hold state.
- **Manager Entity**: `Library` class manages collections of data and business logic.
- **Driver**: `main.cpp` handles user interaction (Input/Output).

---

## 2. Class Breakdown

### 2.1 Class: `Book`
**Files**: `Book.h` (Header), `Book.cpp` (Implementation)
**Purpose**: Represents a single book in the library.

#### Attributes (Private)
- `id` (string): Unique identifier for the book.
- `title` (string): Title of the book.
- `author` (string): Author's name.
- `isbn` (string): International Standard Book Number.
- `isAvailable` (bool): `true` if the book is in the library, `false` if borrowed.
- `borrowedBy` (string): Stores the User ID of the borrower (empty if available).

#### Methods (Public)
- **Constructor**: Initializes a book with `isAvailable = true`.
- **Getters** (`getId`, `getTitle`, etc.): Provide read-only access to private attributes (Encapsulation).
- **`setAvailability(bool)`**: Updates the status when borrowed or returned.
- **`setBorrowedBy(string)`**: specificies which user currently has the book.
- **`displayInfo()`**: Prints the book's details in a formatted single line to `std::cout`.

---

### 2.2 Class: `User`
**Files**: `User.h` (Header), `User.cpp` (Implementation)
**Purpose**: Represents a library member/patron.

#### Attributes (Private)
- `id` (string): Unique user ID.
- `name` (string): Full name of the user.
- `borrowedBookIds` (vector<string>): A dynamic list of IDs for books currently borrowed by this user.

#### Methods (Public)
- **`borrowBook(string bookId)`**: Adds a book ID to the user's list of borrowed books.
- **`returnBook(string bookId)`**: Searches for the book ID in the list and removes it. Uses `std::remove` (algorithm) to shift elements and `vector::erase` to shrink the list.
- **`displayInfo()`**: Prints user details and the count of borrowed books.

---

### 2.3 Class: `Library`
**Files**: `Library.h` (Header), `Library.cpp` (Implementation)
**Purpose**: The central controller. It manages the database (vectors) of books and users and handles transactions.

#### Data Structures (Private)
- `books` (vector<Book>): Stores all book objects.
- `users` (vector<User>): Stores all registered user objects.

#### Core Logic Methods
- **`addBook(Book)`**: Pushes a new `Book` object into the `books` vector.
- **`registerUser(User)`**: Pushes a new `User` object into the `users` vector.
- **`findBook(string query)`**: Iterates through `books`. Checks if the query matches ID, Title, or ISBN. Returns a pointer (`Book*`) to the object if found, or `NULL` if not.
    - *Why pointers?* This allows us to modify the actual object (e.g., change its availability) rather than a copy of it.
- **`borrowBook(userId, bookId)`**:
    1.  Finds the User and Book pointers.
    2.  Checks validity (both must exist) and availability (`book->getAvailability()`).
    3.  If valid: Sets book to unavailable, records user ID in book, and adds book ID to user record.
- **`returnBook(userId, bookId)`**:
    1.  Validates that the book is currently borrowed by *this specific user*.
    2.  Reverses the borrow operations (sets available, removes from user list).

---

## 3. Entry Point: `main.cpp`
**Purpose**: Handles the Command Line Interface (CLI).

#### Logic Flow
1.  **Initialization**: Creates a `Library` instance.
2.  **Seeding**: Pre-populates the library with 2 books and 2 users so the user doesn't start with an empty system.
3.  **Main Loop (`while(true)`)**:
    - Displays the Menu.
    - Reads user input (`std::cin`).
    - **Switch Statement**: branches logic based on user choice (1-7).
    - **Input Handling**: Uses `std::getline` for strings to allow spaces (e.g., "The Great Gatsby").
    - **Loop Termination**: Breaks when user chooses '7'.

## 4. Test Suite: `test_suite.cpp`
**Purpose**: Automated verification of business logic without user input.

#### Implementation
Uses `cassert` library for assertions.
- **`testAddAndSearchBook()`**: adds a book and verifies `findBook` returns a non-null result with correct title.
- **`testBorrowing()`**: Encapsulates the borrowing flow. Checks that availability flips from `true` to `false` upon borrowing.
- **`testReturn()`**: Verifies that availability flips back to `true` upon return.

---

## 5. Compatibility Notes
- **C++ Version**: Written in **C++98** standard for maximum compatibility.
- **Null Pointers**: Uses `NULL` instead of C++11 `nullptr`.
- **Loops**: Uses index-based `for` loops instead of range-based loops (`for(auto x : y)`).
