#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int id, string title, string author) {
        this->id = id;
        this->title = title;
        this->author = author;
        this->issued = false;
    }
};

class Member {
public:
    int memberId;
    string name;

    Member(int memberId, string name) {
        this->memberId = memberId;
        this->name = name;
    }
};

vector<Book> books;
vector<Member> members;

void addBook() {
    int id;
    string title, author;

    cout << "\nEnter Book ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, title);

    cout << "Enter Author Name: ";
    getline(cin, author);

    books.push_back(Book(id, title, author));

    cout << "Book Added Successfully!\n";
}

void addMember() {
    int id;
    string name;

    cout << "\nEnter Member ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Member Name: ";
    getline(cin, name);

    members.push_back(Member(id, name));

    cout << "Member Added Successfully!\n";
}

void issueBook() {
    int id;

    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    for (auto &book : books) {
        if (book.id == id) {
            if (!book.issued) {
                book.issued = true;
                cout << "Book Issued Successfully!\n";
            } else {
                cout << "Book Already Issued!\n";
            }
            return;
        }
    }

    cout << "Book Not Found!\n";
}

void returnBook() {
    int id;

    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    for (auto &book : books) {
        if (book.id == id) {
            if (book.issued) {
                book.issued = false;
                cout << "Book Returned Successfully!\n";
            } else {
                cout << "Book Was Not Issued!\n";
            }
            return;
        }
    }

    cout << "Book Not Found!\n";
}

void searchByTitle() {
    string title;

    cin.ignore();
    cout << "\nEnter Title to Search: ";
    getline(cin, title);

    bool found = false;

    for (auto book : books) {
        if (book.title == title) {
            cout << "\nBook Found\n";
            cout << "ID: " << book.id << endl;
            cout << "Title: " << book.title << endl;
            cout << "Author: " << book.author << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Book Not Found!\n";
}

void searchByAuthor() {
    string author;

    cin.ignore();
    cout << "\nEnter Author Name: ";
    getline(cin, author);

    bool found = false;

    for (auto book : books) {
        if (book.author == author) {
            cout << "\nBook Found\n";
            cout << "ID: " << book.id << endl;
            cout << "Title: " << book.title << endl;
            cout << "Author: " << book.author << endl;
            found = true;
        }
    }

    if (!found)
        cout << "No Books Found!\n";
}

void displayBooks() {
    if (books.empty()) {
        cout << "\nNo Books Available!\n";
        return;
    }

    cout << "\n----- Book List -----\n";

    for (auto book : books) {
        cout << "ID: " << book.id << endl;
        cout << "Title: " << book.title << endl;
        cout << "Author: " << book.author << endl;
        cout << "Status: "
             << (book.issued ? "Issued" : "Available") << endl;
        cout << "-------------------\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Add Member\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Search Book by Title\n";
        cout << "6. Search Book by Author\n";
        cout << "7. Display All Books\n";
        cout << "8. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                addMember();
                break;
            case 3:
                issueBook();
                break;
            case 4:
                returnBook();
                break;
            case 5:
                searchByTitle();
                break;
            case 6:
                searchByAuthor();
                break;
            case 7:
                displayBooks();
                break;
            case 8:
                cout << "Thank You!\n";
                break;
            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 8);

    return 0;
}