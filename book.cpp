
#include "Book.h"
#include <iostream>

Book::Book(int id, const string& title, const string& author)
    : id(id), title(title), author(author), available(true) {
}

int Book::getId() const {
    return id;
}

string Book::getTitle() const {
    return title;
}

string Book::getAuthor() const {
    return author;
}

bool Book::isAvailable() const {
    return available;
}

void Book::borrowBook() {
    if (available) {
        available = false;
        cout << "Book borrowed successfully!" << endl;
    } else {
        cout << "Book is not available!" << endl;
    }
}

void Book::returnBook() {
    available = true;
    cout << "Book returned successfully!" << endl;
}

void Book::displayInfo() const {
    cout << "ID: " << id << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Available: " << (available ? "Yes" : "No") << endl;
}

