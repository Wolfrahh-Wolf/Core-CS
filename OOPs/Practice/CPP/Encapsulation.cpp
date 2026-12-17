#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Book {
private:
    vector<bool> isAvailable; // List of availability status

public:
    vector<string> title;
    vector<string> author;

    // Constructor
    Book(vector<string> title, vector<string> author, vector<bool> isAvailable) {
        this->title = title;
        this->author = author;
        this->isAvailable = isAvailable;
    }

    // Method to borrow a book by its name
    void borrowBook(string bookName) {
        for (int i = 0; i < title.size(); i++) {
            if (title[i] == bookName) {
                if (isAvailable[i]) {
                    isAvailable[i] = false;
                    return;
                } else {
                    cout << "Book is not available." << endl;
                    return;
                }
            }
        }
        cout << "Book is not available." << endl;
    }

    // Method to return a book by its name
    void returnBook(string bookName) {
        for (int i = 0; i < title.size(); i++) {
            if (title[i] == bookName) {
                if (!isAvailable[i]) {
                    isAvailable[i] = true;
                    return;
                }
            }
        }
    }

    // Method to get the availability of a book by its name
    void getAvailability(string bookName) {
        for (int i = 0; i < title.size(); i++) {
            if (title[i] == bookName) {
                if (isAvailable[i]) {
                    cout << "true" << endl;
                    return;
                }
            }
        }
        cout << "false" << endl;
    }
};

int main(){

    return 0;
}
