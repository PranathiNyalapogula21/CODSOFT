#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

struct Book {
    string title;
    string author;
    string isbn;
    bool available;
};

struct Borrower {
    string name;
    string bookISBN;
    int daysBorrowed;
};
vector<Book> books;
vector<Borrower> borrowers;

void addBook() {
    Book b;
    cout << "Enter Book Title: ";
    cin.ignore();
    getline(cin, b.title);
    cout << "Enter Author: ";
    getline(cin, b.author);
    cout << "Enter ISBN: ";
    getline(cin, b.isbn);
    b.available = true;
    books.push_back(b);
    cout << " Book added successfully!\n";
}

void searchBook() {
    string keyword;
    cout << "Enter Title/Author/ISBN to search: ";
    cin.ignore();
    getline(cin, keyword);

    bool found = false;
    for (auto &b : books) {
        if (b.title.find(keyword) != string::npos ||
            b.author.find(keyword) != string::npos ||
            b.isbn == keyword) {
            cout << "\n Book Found:\n";
            cout << "Title: " << b.title << "\nAuthor: " << b.author
                 << "\nISBN: " << b.isbn
                 << "\nAvailable: " << (b.available ? "Yes" : "No") << "\n";
            found = true;
        }
    }
    if (!found) cout << " Book not found.\n";
}

void checkoutBook() {
    string isbn, name;
    cout << "Enter ISBN of book to checkout: ";
    cin.ignore();
    getline(cin, isbn);

    for (auto &b : books) {
        if (b.isbn == isbn && b.available) {
            cout << "Enter Borrower Name: ";
            getline(cin, name);
            Borrower br;
            br.name = name;
            br.bookISBN = isbn;
            cout << "Enter number of days to borrow: ";
            cin >> br.daysBorrowed;
            borrowers.push_back(br);
            b.available = false;
            cout << " Book checked out successfully!\n";
            return;
        }
    }
    cout << " Book not available for checkout.\n";
}

void returnBook() {
    string isbn;
    cout << "Enter ISBN of book to return: ";
    cin.ignore();
    getline(cin, isbn);

    for (size_t i = 0; i < borrowers.size(); i++) {
        if (borrowers[i].bookISBN == isbn) {
            int days = borrowers[i].daysBorrowed;
            int fine = 0;
            if (days > 14) { // 14 days free, after that fine
                fine = (days - 14) * 5; // Rs. 5 fine per extra day
            }

            cout << " Book returned by " << borrowers[i].name << "\n";
            cout << "Borrowed Days: " << days << "\n";
            cout << "Fine: Rs. " << fine << "\n";

            // Mark book available
            for (auto &b : books) {
                if (b.isbn == isbn) {
                    b.available = true;
                    break;
                }
            }

            borrowers.erase(borrowers.begin() + i);
            cout << " Book return processed!\n";
            return;
        }
    }
    cout << " No borrower record found for this ISBN.\n";
}

void menu() {
    int choice;
    while (true) {
        cout << "\n========== Library Management System ==========\n";
        cout << "1. Add Book\n";
        cout << "2. Search Book\n";
        cout << "3. Checkout Book\n";
        cout << "4. Return Book\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: searchBook(); break;
            case 3: checkoutBook(); break;
            case 4: returnBook(); break;
            case 5: cout << " Exiting... Goodbye!\n"; return;
            default: cout << " Invalid choice! Try again.\n";
        }
    }
}

int main() {
    menu();
    return 0;
}
