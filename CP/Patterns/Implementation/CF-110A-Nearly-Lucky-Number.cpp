#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Nearly Lucky Number | CF 110A | 800
// Link: https://codeforces.com/problemset/problem/110/A

// Pattern:
// Simulation
// Digit Processing

// Revised:

// Intuition:
//   Count lucky digits (4, 7) in the number.
//   Check if the count itself contains only lucky digits.
//   Print "YES" if valid, otherwise "NO".

int main(){
    long long n; cin >> n;

    int lucky = 0;

    while(n > 0){
        int digit = n % 10;
        if(digit == 4 || digit == 7) lucky++;
        n /= 10;
    }

    if(lucky == 0){
        cout << "NO" << endl;
        return 0;
    }

    while(lucky > 0){
        int digit = lucky % 10;
        if(digit != 4 && digit != 7){
            cout << "NO" << endl;
            return 0;
        }
        lucky /= 10;
    }

    cout << "YES" << endl;

    return 0;
}

// Edge cases:
//   n = 0, no lucky digits, count is 4 or 7, count has non-lucky digits, single digit 4 or 7

// TC: O(log N)
// Digit traversal of number and lucky count

// SC: O(1)
