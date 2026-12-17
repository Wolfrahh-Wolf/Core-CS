#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Erasing Zeroes | CF 1303A | 800
// Link: https://codeforces.com/problemset/problem/1303/A

// Pattern:
// Implementation
// String Scan

// Revised:

// Intuition:
//   Find first and last '1' in the string.
//   Count '0's between them — those must be erased.

int main(){
    int t; cin >> t;

    while(t--){
        string s; cin >> s;

        int first = -1;
        int last = -1;

        for(int i = 0; i < s.size(); i++){
            if(s[i] == '1'){
                if(first == -1) first = i;
                last = i;
            }
        }

        int zeros = 0;
        for(int i = first; i <= last; i++){
            if(s[i] == '0') zeros++;
        }

        cout << zeros << endl;
    }

    return 0;
}

// Edge cases:
//   no 1s, all 1s, all 0s between first and last 1, single 1, 1s at edges, 1s at same position

// TC: O(N)
// N => Length of string

// SC: O(1)
