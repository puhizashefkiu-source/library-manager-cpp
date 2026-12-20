
#ifndef BOOK_H
#define BOOK_H

#include <string>
using namespace std;

class Book {
private:
    int id;
    string title;
    string author;
    bool available;

public:
    Book(int id, const string& title, const string& author);

    int getId() const;
    string getTitle() const;
    string getAuthor() const;
    bool isAvailable() const;

    void borrowBook();
    void returnBook();
    void displayInfo() const;
};

#endif

