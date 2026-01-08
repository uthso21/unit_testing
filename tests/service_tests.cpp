#define CATCH_CONFIG_MAIN
#include "../third/catch.hpp"
#include "../src/models/Book.h"
#include "../src/services/InventoryService.h"
#include "../src/services/LoanService.h"

TEST_CASE("InventoryService Book Availability") {
    InventoryService inventory;
    Book book(1, "C++", "Bjarne");

    inventory.addBook(book);
    REQUIRE(inventory.isAvailable(1) == true);

    inventory.issueBook(1);
    REQUIRE(inventory.isAvailable(1) == false);
}

TEST_CASE("LoanService Issue and Return Loan") {
    LoanService loanService;

    REQUIRE(loanService.issueLoan(1, 101) == true);
    REQUIRE(loanService.issueLoan(1, 102) == false); // already issued
    REQUIRE(loanService.returnLoan(1) == true);
    REQUIRE(loanService.returnLoan(1) == false); // already returned
}
