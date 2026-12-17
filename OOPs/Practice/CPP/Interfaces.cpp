#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Interface
class PaymentGateway {
public:
    virtual void processPayment(double amount) = 0;
    virtual ~PaymentGateway() {}
};

// CreditCardPayment Class
class CreditCardPayment : public PaymentGateway {
public:
    void processPayment(double amount) override {
        cout << fixed << setprecision(2);
        cout << "Processing credit card payment of " << amount << endl;
    }
};

// UPIPayment Class
class UPIPayment : public PaymentGateway {
public:
    void processPayment(double amount) override {
        cout << fixed << setprecision(2);
        cout << "Processing UPI payment of " << amount << endl;
    }
};

int main(){

    return 0;
}
