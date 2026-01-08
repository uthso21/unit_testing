#ifndef INVENTORY_SERVICE_H
#define INVENTORY_SERVICE_H

#include <unordered_map>
#include "../models/book.h"

class InventoryService {
private:
    std::unordered_map<int, Book> books;

public:
    void addBook(const Book& book) {
        books.emplace(book.getId(), book);
    }

    bool isAvailable(int bookId) {
        return books.count(bookId) && books[bookId].isAvailable();
    }

    void issueBook(int bookId) {
        books[bookId].markIssued();
    }

    void returnBook(int bookId) {
        books[bookId].markReturned();
    }
};

#endif
