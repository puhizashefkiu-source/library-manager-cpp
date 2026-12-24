#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>
#include <vector>
#include "Book.h"
#include "Member.h"

class Library {
private:
    std::vector<Book> books;
    std::vector<Member> members;

    Book* findBook(int id);
    Member* findMember(int id);

public:
    void addBook(const Book& book);
    bool removeBook(int id);
    void addMember(const Member& member);

    bool borrowBook(int memberId, int bookId);
    bool returnBook(int memberId, int bookId);

    void searchByTitle(const std::string& title) const;
    void listBooks() const;
    void listMembers() const;
};

#endif

