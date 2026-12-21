#include <iostream>
#include <string>
using namespace std;

/* =========================================
   BASE CLASS (ABSTRACTION)
========================================= */
class LibraryItem {
protected:
    string title;
    int id;

public:
    LibraryItem(string t = "", int i = 0) {
        title = t;
        id = i;
    }

    virtual void display() = 0;

    int getID() const { return id; }
    string getTitle() const { return title; }

    virtual ~LibraryItem() {}
};

/* =========================================
   BOOK CLASS
========================================= */
class Book : public LibraryItem {
private:
    string author;
    bool issued;
    int daysIssued;

    static int totalBooks;

public:
    Book() : LibraryItem() {
        author = "";
        issued = false;
        daysIssued = 0;
    }

    Book(string t, int i, string a)
        : LibraryItem(t, i) {
        author = a;
        issued = false;
        daysIssued = 0;
        totalBooks++;
    }

    // Copy constructor
    Book(const Book &b) : LibraryItem(b.title, b.id) {
        author = b.author;
        issued = b.issued;
        daysIssued = b.daysIssued;
    }

    /* ---------- ISSUE ---------- */
    void issueBook(int days) {
        if (!issued) {
            issued = true;
            daysIssued = days;
            cout << "Book issued for " << days << " days\n";
        } else {
            cout << "Already issued\n";
        }
    }

    /* ---------- RETURN ---------- */
    void returnBook() {
        if (issued) {
            issued = false;
            cout << "Book returned\n";
        } else {
            cout << "Not issued\n";
        }
    }

    /* ---------- FINE CALCULATION ---------- */
    double calculateFine(int extraDays) {
        return extraDays * 2.0; // 2 taka per day
    }

    /* ---------- OPERATOR OVERLOADING ---------- */
    bool operator>(const Book &b) {
        return this->id > b.id;
    }

    /* ---------- DISPLAY ---------- */
    void display() override {
        cout << "\nID: " << id;
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nStatus: " << (issued ? "Issued" : "Available") << endl;
    }

    bool isIssued() { return issued; }

    static int getTotalBooks() {
        return totalBooks;
    }

    /* ---------- FRIEND FUNCTION ---------- */
    friend void compareBooks(const Book&, const Book&);
};

int Book::totalBooks = 0;

/* =========================================
   FRIEND FUNCTION
========================================= */
void compareBooks(const Book &b1, const Book &b2) {
    if (b1.id > b2.id)
        cout << "Book 1 has larger ID\n";
    else
        cout << "Book 2 has larger ID\n";
}

/* =========================================
   USER CLASS
========================================= */
class User {
private:
    string name;
    int userID;

public:
    User(string n = "", int id = 0) {
        name = n;
        userID = id;
    }

    void display() {
        cout << "\nUser: " << name << " (ID: " << userID << ")\n";
    }
};

/* =========================================
   LIBRARY SYSTEM (NO VECTOR)
========================================= */
class Library {
private:
    Book books[100];
    int count;

public:
    Library() {
        count = 0;
    }

    /* ---------- ADD BOOK ---------- */
    void addBook() {
        string title, author;
        int id;

        cout << "Enter ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Title: ";
        getline(cin, title);

        cout << "Enter Author: ";
        getline(cin, author);

        books[count++] = Book(title, id, author);

        cout << "Book added\n";
    }

    /* ---------- DISPLAY ---------- */
    void showBooks() {
        if (count == 0) {
            cout << "No books\n";
            return;
        }

        for (int i = 0; i < count; i++) {
            books[i].display();
        }
    }

    /* ---------- SEARCH ---------- */
    int findBook(int id) {
        for (int i = 0; i < count; i++) {
            if (books[i].getID() == id)
                return i;
        }
        return -1;
    }

    /* ---------- ISSUE ---------- */
    void issueBook() {
        int id, days;
        cout << "Enter ID: ";
        cin >> id;

        int index = findBook(id);

        if (index == -1) {
            cout << "Not found\n";
            return;
        }

        cout << "Enter days: ";
        cin >> days;

        books[index].issueBook(days);
    }

    /* ---------- RETURN ---------- */
    void returnBook() {
        int id, late;
        cout << "Enter ID: ";
        cin >> id;

        int index = findBook(id);

        if (index == -1) {
            cout << "Not found\n";
            return;
        }

        cout << "Late days: ";
        cin >> late;

        if (late > 0) {
            cout << "Fine: "
                 << books[index].calculateFine(late)
                 << endl;
        }

        books[index].returnBook();
    }
};

/* =========================================
   MAIN FUNCTION
========================================= */
int main() {
    Library lib;
    int choice;

    while (true) {
        cout << "\n--- MENU ---\n";
        cout << "1 Add Book\n";
        cout << "2 Show Books\n";
        cout << "3 Issue Book\n";
        cout << "4 Return Book\n";
        cout << "5 Compare Books\n";
        cout << "6 Total Books\n";
        cout << "7 Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            lib.addBook();
            break;

        case 2:
            lib.showBooks();
            break;

        case 3:
            lib.issueBook();
            break;

        case 4:
            lib.returnBook();
            break;

        case 5: {
            Book b1("A", 1, "X");
            Book b2("B", 2, "Y");
            compareBooks(b1, b2);
            break;
        }

        case 6:
            cout << "Total Books: "
                 << Book::getTotalBooks()
                 << endl;
            break;

        case 7:
            return 0;

        default:
            cout << "Invalid\n";
        }
    }
}