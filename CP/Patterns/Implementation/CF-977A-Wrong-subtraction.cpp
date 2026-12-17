#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Wrong Subtraction | CF 977A | 800
// Link: https://codeforces.com/problemset/problem/977/A

// Pattern:
// Implementation
// Digit Manipulation

// Revised:

// Intuition:
//   Perform k operations.
//   Decrement n if last digit is non-zero,
//   otherwise remove last digit by division.

int main(){
    int n, k; cin >> n >> k;

    while(k--){
        if(n % 10 != 0) n--;
        else n /= 10;
    }

    cout << n << endl;

    return 0;
}

// Edge cases:
//   k = 1, n ends in 0, n ends in non-0, large k, n = 10

// TC: O(K)
// K => Number of Operations

// SC: O(1)
