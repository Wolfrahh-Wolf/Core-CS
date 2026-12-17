#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Word Capitalisation | CF 281A | 800
// Link: https://codeforces.com/problemset/problem/281/A

// Pattern:
// Implementation
// String Manipulation

// Revised:

// Intuition:
//   Capitalize the first character
//   of the string and print it.

int main(){
    string s; cin >> s;

    s[0] = toupper(s[0]);

    cout << s << endl;

    return 0;
}

// Edge cases:
//   single character, already capitalized, all lowercase, mixed case input, string of length 1

// TC: O(1)
// Single character transformation.

// SC: O(1)
