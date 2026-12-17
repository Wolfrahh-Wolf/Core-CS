#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: In Search of an Easy Problem | CF 1030A | 800
// Link: https://codeforces.com/problemset/problem/1030/A

// Pattern:
// Implementation
// Linear Scan 

// Revised:

// Intuition:
// Traverse all responses.
// If any person marks hard (1), print "HARD" immediately.
// Otherwise, print "EASY".

int main(){
    int n; cin >> n;

    for(int i = 0; i < n; i++){
        int no; cin >> no;

        if(no){
            cout << "HARD" << endl;

            return 0;
        }
    }

    cout << "EASY" << endl;

    return 0;
}

// Edge cases:
//   n = 1 with 0, n = 1 with 1, all 0s, all 1s, single 1 in sea of 0s

// TC: O(N)
// N => Number of responses

// SC: O(1)
