#include "Member.h"
#include <algorithm>
#include <iostream>

Member::Member(int id, const std::string& name) : id(id), name(name) {}

int Member::getId() const { return id; }
std::string Member::getName() const { return name; }

void Member::borrowBook(int bookId) {
    borrowedBooks.push_back(bookId);
}

void Member::returnBook(int bookId) {
    borrowedBooks.erase(
        std::remove(borrowedBooks.begin(), borrowedBooks.end(), bookId),
        borrowedBooks.end());
}

bool Member::hasBorrowed(int bookId) const {
    return std::find(borrowedBooks.begin(), borrowedBooks.end(), bookId)
           != borrowedBooks.end();
}

void Member::print() const {
    std::cout << id << " | " << name << " | Libra të huazuar: "
              << borrowedBooks.size() << std::endl;
}
