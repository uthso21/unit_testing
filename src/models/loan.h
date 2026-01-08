#ifndef LOAN_H
#define LOAN_H

class Loan {
private:
    int bookId;
    int userId;

public:
    Loan() : bookId(0), userId(0) {} // default constructor
    Loan(int bookId, int userId) : bookId(bookId), userId(userId) {}

    int getBookId() const { return bookId; }
    int getUserId() const { return userId; }
};

#endif
