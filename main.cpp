
#include <iostream>
#include "Book.h"

using namespace std;

int main() {

    Book book1(1, "Harry Potter", "J.K. Rowling");

    cout << "BOOK INFORMATION" << endl;
    book1.displayInfo();

    cout << endl;

    book1.borrowBook();

    cout << endl;

    book1.displayInfo();

    cout << endl;

    book1.returnBook();

    cout << endl;

    book1.displayInfo();

    return 0;
}

