#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Counter {
private:
    // Static variable to track the number of objects created
    static int count;

public:
    // Default constructor increments the count
    Counter() {
        count++;
    }

    // Static method to get the current count
    static int getCount() {
        return count;
    }

    static void resetCount() {
        count = 0;
    }
};

// Definition of static variable
int Counter::count = 0;

int main(){

    return 0;
}
