#include <iostream>
#include <vector>
#include <string>

using namespace std;

// ---------------- Book Class ----------------
class Book {
private:
    int bookID;
    string title;
    string author;
    bool issued;

public:
    Book(int id, string t, string a) {
        bookID = id;
        title = t;
        author = a;
        issued = false;
    }

    int getBookID() {
        return bookID;
    }

    string getTitle() {
        return title;
    }

    string getAuthor() {
        return author;
    }

    bool isIssued() {
        return issued;
    }

    void issueBook() {
        issued = true;
    }

    void returnBook() {
        issued = false;
    }

    void displayBook() {
        cout << "\nBook ID : " << bookID;
        cout << "\nTitle   : " << title;
        cout << "\nAuthor  : " << author;
        cout << "\nStatus  : " << (issued ? "Issued" : "Available");
        cout << "\n---------------------------";
    }
};

// ---------------- Member Class ----------------
class Member {
private:
    int memberID;
    string memberName;

public:
    Member(int id, string name) {
        memberID = id;
        memberName = name;
    }

    int getMemberID() {
        return memberID;
    }

    string getMemberName() {
        return memberName;
    }
};

// ---------------- Library Class ----------------
class Library {
private:
    vector<Book> books;
    vector<Member> members;

public:

    // Add Book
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

        cout << "\nBook Added Successfully!";
    }

    // Add Member
    void addMember() {
        int id;
        string name;

        cout << "\nEnter Member ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Member Name: ";
        getline(cin, name);

        members.push_back(Member(id, name));

        cout << "\nMember Added Successfully!";
    }

    // Display Books
    void displayBooks() {

        if (books.empty()) {
            cout << "\nNo Books Available!";
            return;
        }

        for (int i = 0; i < books.size(); i++) {
            books[i].displayBook();
        }
    }

    // Search by Title
    void searchByTitle() {

        string title;
        cin.ignore();

        cout << "\nEnter Title to Search: ";
        getline(cin, title);

        bool found = false;

        for (int i = 0; i < books.size(); i++) {

            if (books[i].getTitle() == title) {
                books[i].displayBook();
                found = true;
            }
        }

        if (!found) {
            cout << "\nBook Not Found!";
        }
    }

    // Search by Author
    void searchByAuthor() {

        string author;
        cin.ignore();

        cout << "\nEnter Author Name to Search: ";
        getline(cin, author);

        bool found = false;

        for (int i = 0; i < books.size(); i++) {

            if (books[i].getAuthor() == author) {
                books[i].displayBook();
                found = true;
            }
        }

        if (!found) {
            cout << "\nNo Books Found!";
        }
    }

    // Issue Book
    void issueBook() {

        int id;

        cout << "\nEnter Book ID to Issue: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++) {

            if (books[i].getBookID() == id) {

                if (books[i].isIssued()) {
                    cout << "\nBook Already Issued!";
                }
                else {
                    books[i].issueBook();
                    cout << "\nBook Issued Successfully!";
                }

                return;
            }
        }

        cout << "\nBook Not Found!";
    }

    // Return Book
    void returnBook() {

        int id;

        cout << "\nEnter Book ID to Return: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++) {

            if (books[i].getBookID() == id) {

                if (!books[i].isIssued()) {
                    cout << "\nBook Was Not Issued!";
                }
                else {
                    books[i].returnBook();
                    cout << "\nBook Returned Successfully!";
                }

                return;
            }
        }

        cout << "\nBook Not Found!";
    }
};

// ---------------- Main Function ----------------
int main() {

    Library lib;
    int choice;

    do {

        cout << "\n\n====== LIBRARY MANAGEMENT SYSTEM ======";
        cout << "\n1. Add Book";
        cout << "\n2. Add Member";
        cout << "\n3. Display Books";
        cout << "\n4. Search Book by Title";
        cout << "\n5. Search Book by Author";
        cout << "\n6. Issue Book";
        cout << "\n7. Return Book";
        cout << "\n8. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            lib.addBook();
            break;

        case 2:
            lib.addMember();
            break;

        case 3:
            lib.displayBooks();
            break;

        case 4:
            lib.searchByTitle();
            break;

        case 5:
            lib.searchByAuthor();
            break;

        case 6:
            lib.issueBook();
            break;

        case 7:
            lib.returnBook();
            break;

        case 8:
            cout << "\nExiting Program...";
            break;

        default:
            cout << "\nInvalid Choice!";
        }

    } while (choice != 8);

    return 0;
}