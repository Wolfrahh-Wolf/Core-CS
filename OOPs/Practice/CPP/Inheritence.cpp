#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Base class Employee
class Employee {
protected:
    string name;
    int id;

public:
    // Constructor for Employee
    Employee(string name, int id) {
        this->name = name;
        this->id = id;
    }

    // Method to display details
    virtual void displayDetails() {
        cout << "Name : " << name << endl;
        cout << "Id : " << id << endl;
    }
};

// Derived class Manager
class Manager : public Employee {
private:
    int teamSize;

public:
    // Constructor for Manager
    Manager(string name, int id, int teamSize)
        : Employee(name, id) {
        this->teamSize = teamSize;
    }

    void displayDetails() override {
        Employee::displayDetails(); // Call to Employee displayDetails
        cout << "Team Size : " << teamSize << endl;
    }
};

// Derived class Engineer
class Engineer : public Employee {
private:
    string specialization;

public:
    // Constructor for Engineer
    Engineer(string name, int id, string specialization)
        : Employee(name, id) {
        this->specialization = specialization;
    }

    void displayDetails() override {
        Employee::displayDetails(); // Call to Employee displayDetails
        cout << "Specialization : " << specialization << endl;
    }
};

int main(){

    return 0;
}
