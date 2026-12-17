#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Repeating Cipher | CF 1095A | 800
// Link: https://codeforces.com/problemset/problem/1095/A

// Pattern:
// Implementation
// Index Pattern

// Revised:

// Intuition:
//   Characters are placed at cumulative indices: 1, 3, 6, 10, ...
//   Extract every index = sum(1..k) to reconstruct original string.

int main(){
    int n; cin >> n;
    string t; cin >> t;

    string s = "";
    int idx = 0;

    for(int i = 1; idx < n; i++){
        s += t[idx];
        idx += i;
    }

    cout << s << endl;

    return 0;
}

// Edge cases:
//   n = 1, max n = 55, 2-char original, 10-char original, all same characters

// TC: O(N)
// N => Length of encrypted string

// SC: O(sqrt(N))
// Original string length
