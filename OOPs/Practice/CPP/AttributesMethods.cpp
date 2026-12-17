#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class BankAccount{
private:
    string accountNumber;
    double balance;

public:
    BankAccount(string accountNumber, double initialBalance){
        this->accountNumber = accountNumber;
        if(initialBalance >= 0){
            this->balance = initialBalance;
        }
        else{
            this->balance = 0.00;
            cout << "Insufficient funds!" << endl;
        }
    }

    void deposit(double amount){
        balance += amount;
    }

    // Method to withdraw money
    void withdraw(double amount){
        if (amount <= balance) {
            balance -= amount;
        }
        else{
            cout << "Insufficient funds!" << endl;
        }
    }

    void displayDetails() {
        cout << "Account Number : " << accountNumber << endl;
        cout << fixed << setprecision(2);
        cout << "Balance : " << balance << endl;
    }
};

int main(){

    return 0;
}
