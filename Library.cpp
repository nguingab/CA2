#include <iostream>
#include <vector>
#include <string>
#include "Library.h"
#include "book.h"
using namespace std;

void Library::addBook(const int id, const string& title, const string& author) {
    Book newBook(id, title, author);
    books.push_back(newBook);
    cout << title << " added to Library" << endl;
}

void Library::removeBook(int id) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getId() == id) {
            cout << books[i].getTitle() << " removed from Library" << endl;
            books.erase(books.begin() + i);
            return;
        }
    }
    cout << "Book with ID " << id << " not found!" << endl;
}

void Library::iterateBooks() const {
    cout << "--- Library Books ---" << endl;
    for (size_t i = 0; i < books.size(); i++) {
        cout << i + 1 << ". " << books[i].getTitle() << " by " << books[i].getAuthor() << endl;
    }
    cout << endl;
}

void Library::displayBooks() const {
    cout << endl <<  "Books currently in Library:" << endl;
    for (const Book& book : books) {
        book.display();
    }
}