#include "book.h"
#include <string>
#include <iostream>
#include <iomanip>
using namespace std;

Book::Book() {
    title = "";
    author = "";
    id = 0;
}

Book::Book(int id, const string& title, const string& author) {
    this->title = title;
    this->author = author;
    this->id = id;
}

int Book::getId() const {
    return id;
}

const string& Book::getTitle() const {
    return title;
}

const string& Book::getAuthor() const {
    return author;
}

void Book::display() const {
    cout << "[" << id << "] " << title << " by " << author << endl;
}
