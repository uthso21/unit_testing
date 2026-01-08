#define CATCH_CONFIG_MAIN
#include "../third/catch.hpp"
#include "../src/controller/LibraryController.h"
#include "../src/models/Book.h"
#include "../src/models/User.h"

TEST_CASE("LibraryController Borrow and Return Flow", "[controller]") {
    LibraryController controller;

    // Add a book
    controller.addBook(Book(1, "Design Patterns", "GoF"));

    REQUIRE(controller.borrowBook(101, 1) == true);

    REQUIRE(controller.borrowBook(102, 1) == false);

    // Return book
    REQUIRE(controller.returnBook(1) == true);

    // Now borrow again
    REQUIRE(controller.borrowBook(102, 1) == true);
}
