#ifndef CA2_BOOK_H
#define CA2_BOOK_H
#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    int id = 0;
public:
    Book();
    Book(int id, const string &title, const string &author);

    int getId() const;
    const string& getTitle() const;
    const string& getAuthor() const;
    void display() const;
};


#endif //CA2_BOOK_H