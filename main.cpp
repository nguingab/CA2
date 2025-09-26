#include <iostream>
#include <string>
using namespace std;
#include "Library.h"

int main() {
    Library library;

    // Add books to library
    cout << "Adding books to library:" << endl;
    library.addBook(1, "To Kill a Mockingbird", "Harper Lee");
    library.addBook(2, "Harry Potter and the Sorcerer's Stone", "J.K. Rowling");
    library.addBook(3, "Charlotte's Web", "E.B. White");
    cout << endl;

    // Iterate over books
    library.iterateBooks();

    // Remove a book
    cout << "Check out book with ID 2:" << endl;
    library.removeBook(2);

    // Display available books
    library.displayBooks();

    return 0;
}