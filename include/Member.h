#ifndef MEMBER_H
#define MEMBER_H

#include <string>
#include <vector>

class Member {
private:
    int id;
    std::string name;
    std::vector<int> borrowedBooks;

public:
    Member(int id, const std::string& name);

    int getId() const;
    std::string getName() const;

    void borrowBook(int bookId);
    void returnBook(int bookId);
    bool hasBorrowed(int bookId) const;
    void print() const;
};

#endif

