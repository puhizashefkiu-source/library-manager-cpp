#include <iostream>
<<<<<<< HEAD
#include <limits>
#include <string>
#include "Library.h"

void showMenu() {
    std::cout << "\n===== LIBRARY MANAGER =====\n"
              << "1. Shto libër\n"
              << "2. Fshi libër\n"
              << "3. Shto anëtar\n"
              << "4. Huazo libër\n"
              << "5. Ktheje librin\n"
              << "6. Kërko libër sipas titullit\n"
              << "7. Listo librat\n"
              << "8. Listo anëtarët\n"
              << "0. Dil\n";
}

int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        if (std::cin.eof()) return 0;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Vlerë e pavlefshme. Provo përsëri.\n";
    }
}

std::string readLine(const std::string& prompt) {
    std::cout << prompt;
    std::string text;
    std::getline(std::cin, text);
    return text;
}

int main() {
    Library lib;
    int choice = -1;

    while (choice != 0) {
        showMenu();
        choice = readInt("Zgjedhja jote: ");

        switch (choice) {
            case 1: {
                int id = readInt("ID e librit: ");
                std::string title = readLine("Titulli: ");
                std::string author = readLine("Autori: ");
                lib.addBook(Book(id, title, author));
                std::cout << "Libri u shtua.\n";
                break;
            }
            case 2: {
                int id = readInt("ID e librit për fshirje: ");
                if (lib.removeBook(id)) std::cout << "Libri u fshi.\n";
                else std::cout << "Libri nuk u gjet.\n";
                break;
            }
            case 3: {
                int id = readInt("ID e anëtarit: ");
                std::string name = readLine("Emri: ");
                lib.addMember(Member(id, name));
                std::cout << "Anëtari u shtua.\n";
                break;
            }
            case 4: {
                int memberId = readInt("ID e anëtarit: ");
                int bookId = readInt("ID e librit: ");
                if (lib.borrowBook(memberId, bookId)) std::cout << "Libri u huazua.\n";
                else std::cout << "Huazimi dështoi (kontrollo ID-të ose disponueshmërinë).\n";
                break;
            }
            case 5: {
                int memberId = readInt("ID e anëtarit: ");
                int bookId = readInt("ID e librit: ");
                if (lib.returnBook(memberId, bookId)) std::cout << "Libri u kthye.\n";
                else std::cout << "Kthimi dështoi (kontrollo ID-të).\n";
                break;
            }
            case 6: {
                std::string title = readLine("Titulli (ose një pjesë): ");
                lib.searchByTitle(title);
                break;
            }
            case 7:
                lib.listBooks();
                break;
            case 8:
                lib.listMembers();
                break;
            case 0:
                std::cout << "Mirupafshim!\n";
                break;
            default:
                std::cout << "Zgjedhje e pavlefshme.\n";
        }
    }
=======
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
>>>>>>> e25103f390cda695776aaa46d5b06b1e9d436e3e
    return 0;
}
