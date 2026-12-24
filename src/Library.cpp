#include "Library.h"
#include <iostream>

Book* Library::findBook(int id) {
    for (auto& b : books) {
        if (b.getId() == id) return &b;
    }
    return nullptr;
}

Member* Library::findMember(int id) {
    for (auto& m : members) {
        if (m.getId() == id) return &m;
    }
    return nullptr;
}

void Library::addBook(const Book& book) {
    books.push_back(book);
}

bool Library::removeBook(int id) {
    for (auto it = books.begin(); it != books.end(); ++it) {
        if (it->getId() == id) {
            books.erase(it);
            return true;
        }
    }
    return false;
}

void Library::addMember(const Member& member) {
    members.push_back(member);
}

bool Library::borrowBook(int memberId, int bookId) {
    Member* m = findMember(memberId);
    Book* b = findBook(bookId);
    if (m == nullptr || b == nullptr || !b->isAvailable()) return false;

    b->setAvailable(false);
    m->borrowBook(bookId);
    return true;
}

bool Library::returnBook(int memberId, int bookId) {
    Member* m = findMember(memberId);
    Book* b = findBook(bookId);
    if (m == nullptr || b == nullptr || !m->hasBorrowed(bookId)) return false;

    b->setAvailable(true);
    m->returnBook(bookId);
    return true;
}

void Library::searchByTitle(const std::string& title) const {
    bool found = false;
    for (const auto& b : books) {
        if (b.getTitle().find(title) != std::string::npos) {
            b.print();
            found = true;
        }
    }
    if (!found) std::cout << "Nuk u gjet asnjë libër." << std::endl;
}

void Library::listBooks() const {
    for (const auto& b : books) b.print();
}

void Library::listMembers() const {
    for (const auto& m : members) m.print();
}
