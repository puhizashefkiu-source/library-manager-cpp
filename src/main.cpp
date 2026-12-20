#include <iostream>
#include "Library.h"

int main() {
    Library lib;
    lib.addBook(Book(1, "Gjenerali i ushtrisë së vdekur", "Ismail Kadare"));
    lib.addBook(Book(2, "Pallati i ëndrrave", "Ismail Kadare"));
    lib.addMember(Member(1, "Redola"));

    lib.borrowBook(1, 1);
    lib.listBooks();
    lib.listMembers();

    lib.returnBook(1, 1);
    lib.searchByTitle("Pallati");
    return 0;
}
