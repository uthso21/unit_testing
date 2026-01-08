#define CATCH_CONFIG_MAIN
#include "../third/catch.hpp"
#include "../src/models/book.h"
#include "../src/models/user.h"
#include "../src/models/loan.h"

TEST_CASE("Book availability default") {
    Book book(1, "Test", "Author");
    REQUIRE(book.isAvailable() == true);
}

TEST_CASE("Book issue and return") {
    Book book(1, "Test", "Author");
    book.markIssued();
    REQUIRE(book.isAvailable() == false);
    book.markReturned();
    REQUIRE(book.isAvailable() == true);
}

TEST_CASE("User creation and retrieval") {
    User user(101, "John Doe");
    REQUIRE(user.getUserId() == 101);
}

TEST_CASE("User default constructor") {
    User user;
    REQUIRE(user.getUserId() == 0);
}

TEST_CASE("Loan creation") {
    Loan loan(5, 102);
    REQUIRE(loan.getBookId() == 5);
    REQUIRE(loan.getUserId() == 102);
}

TEST_CASE("Loan default constructor") {
    Loan loan;
    REQUIRE(loan.getBookId() == 0);
    REQUIRE(loan.getUserId() == 0);
}
