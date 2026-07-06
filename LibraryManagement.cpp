#include <iostream>
#include <string>
using namespace std;

class Library {
private:
    int bookId;
    string title;
    string author;
    bool issued;

public:
    void addBook() {
        cout << "Enter Book ID: ";
        cin >> bookId;
        cin.ignore();
        cout << "Enter Book Title: ";
        getline(cin, title);
        cout << "Enter Author Name: ";
        getline(cin, author);
        issued = false;
        cout << "\nBook Added Successfully!\n";
    }

    void issueBook() {
        if (!issued) {
            issued = true;
            cout << "Book Issued Successfully!\n";
        } else {
            cout << "Book is Already Issued!\n";
        }
    }

    void returnBook() {
        if (issued) {
            issued = false;
            cout << "Book Returned Successfully!\n";
        } else {
            cout << "Book was Not Issued!\n";
        }
    }

    void searchBook() {
        cout << "\nBook Found!\n";
        cout << "Book ID : " << bookId << endl;
        cout << "Title   : " << title << endl;
        cout << "Author  : " << author << endl;
        cout << "Status  : " << (issued ? "Issued" : "Available") << endl;
    }
};

int main() {
    Library lib;
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Issue Book\n";
        cout << "3. Return Book\n";
        cout << "4. Search Book\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                lib.addBook();
                break;
            case 2:
                lib.issueBook();
                break;
            case 3:
                lib.returnBook();
                break;
            case 4:
                lib.searchBook();
                break;
            case 5:
                cout << "Thank You!\n";
                break;
            default:
                cout << "Invalid Choice!\n";
        }
    } while(choice != 5);

    return 0;
}
