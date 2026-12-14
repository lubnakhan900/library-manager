
#include <iostream>
#include <vector>
#include <string>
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

    cout << "\nEnter Book ID: ";
    cin >> b.id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, b.title);

    cout << "Enter Author Name: ";
    getline(cin, b.author);

    b.available = true;
    books.push_back(b);

    cout << "\nBook added successfully!\n";
}

void displayBooks() {
    if (books.empty()) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\n--- Library Books ---\n";

    for (const Book& b : books) {
        cout << "\nID: " << b.id;
        cout << "\nTitle: " << b.title;
        cout << "\nAuthor: " << b.author;
        cout << "\nStatus: "
             << (b.available ? "Available" : "Issued");
        cout << "\n";
    }
}
void searchBook() {
    int searchId;
    bool found = false;

    cout << "\nEnter Book ID to search: ";
    cin >> searchId;

    for (const Book& b : books) {
        if (b.id == searchId) {
            cout << "\nBook Found!";
            cout << "\nID: " << b.id;
            cout << "\nTitle: " << b.title;
            cout << "\nAuthor: " << b.author;
            cout << "\nStatus: "
                 << (b.available ? "Available" : "Issued");
            cout << "\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nBook not found!\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGER =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "0. Exit\n";
        cout << "3. Search Book\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 0:
                cout << "\nExiting Library Manager...\n";
                break;

            case 3:
                 searchBook();
                break;

            default:
                cout << "\nInvalid choice!\n";

        }
        
    } while (choice != 0);

    return 0;
}
