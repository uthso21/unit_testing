#ifndef LOAN_SERVICE_H
#define LOAN_SERVICE_H

#include <unordered_map>
#include "../models/loan.h"

class LoanService {
private:
    std::unordered_map<int, Loan> activeLoans;

public:
    bool issueLoan(int bookId, int userId) {
        if (activeLoans.count(bookId))
            return false;

        activeLoans.emplace(bookId, Loan(bookId, userId));
        return true;
    }

    bool returnLoan(int bookId) {
        return activeLoans.erase(bookId) > 0;
    }
};

#endif
