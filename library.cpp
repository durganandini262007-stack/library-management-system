#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Library {
private:
    int bookID;
    string title;
    string author;
    bool issued;

public:
    void addBook() {
        cout << "Enter Book ID: ";
        cin >> bookID;

        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        issued = false;

        saveBook();

        cout << "\nBook Added Successfully!\n";
    }

    void issueBook() {
        if (issued) {
            cout << "Book already issued!\n";
        } else {
            issued = true;
            cout << "Book Issued Successfully!\n";
        }
    }

    void returnBook() {
        if (!issued) {
            cout << "Book was not issued!\n";
        } else {
            issued = false;
            cout << "Book Returned Successfully!\n";
        }
    }

    void searchBook() {
        string searchTitle;

        cin.ignore();

        cout << "Enter Book Title to Search: ";
        getline(cin, searchTitle);

        if (searchTitle == title) {
            cout << "\nBook Found!\n";
            cout << "Book ID: " << bookID << endl;
            cout << "Title: " << title << endl;
            cout << "Author: " << author << endl;

            if (issued)
                cout << "Status: Issued\n";
            else
                cout << "Status: Available\n";
        } else {
            cout << "Book Not Found!\n";
        }
    }

    void saveBook() {
        ofstream file("books.txt", ios::app);

        file << bookID << " "
             << title << " "
             << author << endl;

        file.close();
    }
};

int main() {

    Library book;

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
                book.addBook();
                break;

            case 2:
                book.issueBook();
                break;

            case 3:
                book.returnBook();
                break;

            case 4:
                book.searchBook();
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