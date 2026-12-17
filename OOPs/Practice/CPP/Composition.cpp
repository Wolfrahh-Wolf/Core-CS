#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// College Class
class College {
private:
    string name;
    string id;

public:
    College(string name, string id) {
        this->name = name;
        this->id = id;
    }

    void displayDetails() {
        cout << "College Name : " << name << endl;
        cout << "College ID : " << id << endl;
    }
};

// University Class
class University {
private:
    string name;
    vector<College> colleges;

public:
    University(string name) {
        this->name = name;
    }

    // Add College
    void addCollege(string collegeName, string collegeId) {
        colleges.push_back(College(collegeName, collegeId));
    }

    // Display Details
    void displayDetails() {
        cout << "University Name : " << name << endl;
        for (College &college : colleges) {
            college.displayDetails();
        }
    }
};

int main(){

    return 0;
}
