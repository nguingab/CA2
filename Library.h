#ifndef CA2_LIBRARY_H
#define CA2_LIBRARY_H
#include <iostream>
#include <vector>
#include <string>
#include "book.h"
using namespace std;

class Library {
private:
    vector<Book> books;
public:
    Library() = default;

    void addBook(int id, const string& title, const string& author);
    void removeBook(int id);
    void iterateBooks() const;
    void displayBooks() const;
};


#endif //CA2_LIBRARY_H