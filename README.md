# Library System

A C++ library management system with comprehensive unit testing using the Catch2 framework. This project demonstrates clean architecture, separation of concerns, and test-driven development practices.

## 📋 Overview

The Library System manages books, users, and loans with the following functionality:

- Book inventory management
- User management
- Book borrowing and returning
- Loan tracking

## 🏗️ Architecture

The project follows a layered architecture with clear separation of concerns:

### Models (`src/models/`)

- **Book**: Represents a book with ID, title, author, and availability status
- **User**: Represents a library user with ID and name
- **Loan**: Represents a loan transaction linking a book to a user

### Services (`src/services/`)

- **InventoryService**: Manages book inventory and availability
- **LoanService**: Handles loan creation and returns

### Controller (`src/controller/`)

- **LibraryController**: Coordinates between services to handle user actions

## 🚀 Features

- ✅ Add books to the library inventory
- ✅ Check book availability
- ✅ Borrow books (creates loan and marks book as issued)
- ✅ Return books (removes loan and marks book as available)
- ✅ Prevent duplicate loans for the same book
- ✅ Comprehensive unit testing with Catch2

## 🛠️ Technologies

- **Language**: C++17
- **Build System**: CMake (3.10+)
- **Testing Framework**: Catch2
- **Compiler**: MSVC (Visual Studio)

## 📦 Project Structure

```
LibrarySystem/
├── CMakeLists.txt          # CMake configuration
├── src/
│   ├── models/             # Data models
│   │   ├── book.h
│   │   ├── user.h
│   │   └── loan.h
│   ├── services/           # Business logic
│   │   ├── inventoryservice.h
│   │   └── loanservice.h
│   └── controller/         # Application controller
│       └── librarycontroller.h
├── tests/                  # Unit tests
│   ├── model_tests.cpp
│   ├── service_tests.cpp
│   └── controller_tests.cpp
└── third/                  # Third-party libraries
    └── catch.hpp           # Catch2 testing framework
```

## 🔧 Building the Project

### Prerequisites

- CMake 3.10 or higher
- C++17 compatible compiler (MSVC, GCC, or Clang)
- Visual Studio (for Windows)

### Build Steps

1. **Generate build files:**

   ```bash
   cmake -B build
   ```

2. **Build the project:**

   ```bash
   cmake --build build
   ```

3. **Run tests:**

   ```bash
   cd build\Debug
   runTests.exe
   ```

   Or directly:

   ```bash
   .\build\Debug\runTests.exe
   ```

## 🧪 Testing

The project includes comprehensive unit tests for all components:

### Model Tests

- Book availability and state transitions
- User creation and data retrieval
- Loan object creation

### Service Tests

- Inventory management operations
- Loan service functionality

### Controller Tests

- End-to-end book borrowing flow
- End-to-end book return flow
- Edge cases and error handling

### Running Tests

All tests are automatically executed when running `runTests.exe`. The Catch2 framework provides detailed output for test results.

## 📚 Usage Example

```cpp
#include "src/controller/librarycontroller.h"
#include "src/models/book.h"

// Create controller
LibraryController library;

// Add a book
Book book(1, "The C++ Programming Language", "Bjarne Stroustrup");
library.addBook(book);

// Borrow a book
int userId = 101;
int bookId = 1;
bool success = library.borrowBook(userId, bookId);

// Return a book
library.returnBook(bookId);
```

## 🔍 Key Components

### Book Management

```cpp
Book book(1, "Title", "Author");
book.markIssued();      // Mark as borrowed
book.markReturned();    // Mark as available
book.isAvailable();     // Check availability
```

### Inventory Service

```cpp
InventoryService inventory;
inventory.addBook(book);
inventory.isAvailable(bookId);
inventory.issueBook(bookId);
inventory.returnBook(bookId);
```

### Loan Service

```cpp
LoanService loans;
loans.issueLoan(bookId, userId);  // Returns false if book already loaned
loans.returnLoan(bookId);          // Returns true if loan existed
```

## 🤝 Contributing

This is an academic project for CSE 3206 (Software Engineering). Contributions should follow the existing architecture and include appropriate unit tests.

## 📝 License

This is an educational project developed for CSE 3206 coursework.

## 👥 Author

Developed as part of CSE 3206 coursework

---

**Note**: This project demonstrates fundamental software testing practices including unit testing, test organization, and test-driven development using modern C++ and industry-standard tools.
