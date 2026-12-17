#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Boring Apartments | CF 1433A | 800
// Link: https://codeforces.com/problemset/problem/1433/A

// Pattern:
// Implementation
// Math Observation

// Revised:

// Intuition:
//   Each digit d has d-1 digits before it, each contributing
//   10 keypresses (1+2+3+4 for 1-digit to 4-digit apartments).
//   For the answer digit with length l: sum 1..l = l*(l+1)/2.

int main(){
    int t; cin >> t;

    while(t--){
        string x; cin >> x;

        int digit = x[0] - '0';
        int len = x.size();

        int ans = (digit - 1) * 10 + (len * (len + 1)) / 2;

        cout << ans << endl;
    }

    return 0;
}

// Edge cases:
//   x = 1 (1 keypress), x = 9999 (90 keypresses), single digit, max length, digit 1, digit 9

// TC: O(1)
// Constant computation per test case.

// SC: O(1)
