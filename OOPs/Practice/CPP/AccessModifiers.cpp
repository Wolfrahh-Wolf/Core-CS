#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Employee {
public:
    string name; // Public attribute

protected:
    int employeeId; // Protected attribute

private:
    double salary; // Private attribute

public:
    // Constructor
    Employee(string name, int employeeId, double salary) {
        this->name = name;
        this->employeeId = employeeId;

        if (salary >= 0) {
            this->salary = salary;
        } else {
            this->salary = 0.0;
            cout << "Invalid salary" << endl;
        }
    }

    // Method to set the salary
    void setSalary(double salary) {
        if (salary < 0) {
            cout << "Invalid salary" << endl;
            this->salary = 0.0;
            return;
        }
        this->salary = salary;
    }

    // Method to get the salary
    double getSalary() {
        return this->salary;
    }

    // Method to display employee details
    void displayEmployeeDetails() {
        cout << "Name : " << name << endl;
        cout << "Employee Id : " << employeeId << endl;
        cout << fixed << setprecision(2);
        cout << "Salary : " << salary << endl;
    }
};

int main(){

    return 0;
}
