#ifndef BOOK_H
#define BOOK_H

#include <string>

class Book {
private:
    int id;
    std::string title;
    std::string author;
    bool available;

public:
    Book() : id(0), title(""), author(""), available(true) {}
    Book(int id, const std::string& title, const std::string& author)
        : id(id), title(title), author(author), available(true) {}

    int getId() const { return id; }
    bool isAvailable() const { return available; }

    void markIssued() { available = false; }
    void markReturned() { available = true; }
};

#endif
