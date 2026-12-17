#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool available;
};

vector<Book> books;

void addBook() {
    Book b;
    cout << "Enter id: ";
    cin >> b.id;
    for (const Book& existing : books) {
        if (existing.id == b.id) {
            cout << "A book with id " << b.id << " already exists.\n";
            return;
        }
    }
    cin.ignore();
    cout << "Enter title: ";
    getline(cin, b.title);
    cout << "Enter author: ";
    getline(cin, b.author);
    b.available = true;
    books.push_back(b);
    cout << "Book added.\n";
}

void displayBooks() {
    if (books.empty()) {
        cout << "No books in the library.\n";
        return;
    }
    for (const Book& b : books) {
        cout << b.id << " | " << b.title << " | " << b.author << " | "
             << (b.available ? "Available" : "Issued") << "\n";
    }
}

void searchBookById() {
    if (books.empty()) {
        cout << "No books in the library to search.\n";
        return;
    }
    int id;
    cout << "Enter book id to search: ";
    cin >> id;
    for (const Book& b : books) {
        if (b.id == id) {
            cout << "Found -> ID: " << b.id << " | Title: " << b.title
                 << " | Author: " << b.author
                 << " | Status: " << (b.available ? "Available" : "Issued") << "\n";
            return;
        }
    }
    cout << "Book with id " << id << " not found.\n";
}

void issueBook() {
    int id;
    cout << "Enter book id to issue: ";
    cin >> id;
    for (Book& b : books) {
        if (b.id == id) {
            if (!b.available) {
                cout << "Book is already issued.\n";
            } else {
                b.available = false;
                cout << "Book issued successfully.\n";
            }
            return;
        }
    }
    cout << "Book not found.\n";
}

void returnBook() {
    int id;
    cout << "Enter book id to return: ";
    cin >> id;
    for (Book& b : books) {
        if (b.id == id) {
            if (b.available) {
                cout << "Book is already available.\n";
            } else {
                b.available = true;
                cout << "Book returned successfully.\n";
            }
            return;
        }
    }
    cout << "Book not found.\n";
}

int main() {
    int choice;
    do {
        cout << "\n--- Library Manager ---\n";
        cout << "1. Add book\n";
        cout << "2. Display all books\n";
        cout << "3. Search book by id\n";
        cout << "4. Issue book\n";
        cout << "5. Return book\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBookById(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
    return 0;
}