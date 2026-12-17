#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Book class supports cloning
class Book {
public:
    string title;
    string author;

    // Constructor to initialize book details
    Book(string title, string author) {
        this->title = title;
        this->author = author;
    }

    // clone method
    Book* clone() const {
        // default shallow copy (safe since string is deep copied internally)
        return new Book(title, author);
    }
};

// Library class supports shallow and deep cloning
class Library {
public:
    string name;
    vector<Book*> books;

    // flag to decide ownership (important for destructor)
    bool ownsBooks;

    // Initialize library with empty book list
    Library(string name, bool ownsBooks = true) {
        this->name = name;
        this->ownsBooks = ownsBooks;
    }

    // Destructor
    ~Library() {
        // delete only if this object owns the books
        if (ownsBooks) {
            for (Book* book : books) {
                delete book;
            }
        }
    }

    // Add a book to the library
    void addBook(Book* book) {
        books.push_back(book);
    }

    // Shallow clone → shares same books list reference
    Library* shallowClone() {
        // list reference copied, not duplicated
        Library* cloned = new Library(name, false); // does NOT own books
        cloned->books = books;
        return cloned;
    }

    // Deep clone → creates new list + new Book objects
    Library* deepClone() {
        // copy primitive + references first
        Library* cloned = new Library(name, true);

        for (Book* book : books) {
            cloned->books.push_back(book->clone()); // clone each book separately
        }

        return cloned;
    }

    // Display library details
    void display() {
        cout << "Library : " << name << endl;
        for (Book* book : books) {
            cout << "Book : " << book->title
                 << ", Author : " << book->author << endl;
        }
    }
};

int main(){

    return 0;
}
