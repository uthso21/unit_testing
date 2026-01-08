#ifndef LIBRARY_CONTROLLER_H
#define LIBRARY_CONTROLLER_H

#include "../models/book.h"
#include "../services/inventoryservice.h"
#include "../services/loanservice.h"

class LibraryController {
private:
    InventoryService inventory;
    LoanService loans;

public:
    void addBook(const Book& book) {
        inventory.addBook(book);
    }

    bool borrowBook(int userId, int bookId) {
        if (!inventory.isAvailable(bookId))
            return false;

        if (!loans.issueLoan(bookId, userId))
            return false;

        inventory.issueBook(bookId);
        return true;
    }

    bool returnBook(int bookId) {
        if (!loans.returnLoan(bookId))
            return false;

        inventory.returnBook(bookId);
        return true;
    }
};

#endif
