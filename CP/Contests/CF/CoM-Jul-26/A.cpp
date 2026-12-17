#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Codeforces Round 1112 (Div. 2) / A | CF 2250A | 500
// Link: https://codeforces.com/problemset/problem/2250/A

// Pattern:
// Implementation
// Math Observation

// Revised:

// Intuition:
//   Choose x = l and y = 2 * l.
//   Since LCM(l, 2l) = 2l,
//   valid pair exists only if 2l <= r.

int main(){
    int n; cin >> n;

    for(int i = 0; i < n; i++){
        int l, r;
        cin >> l >> r;

        if(2 * l <= r){
            cout << l << " " << 2 * l << endl;
        } 
        else{
            cout << -1 << " " << -1 << endl;
        }
    }

    return 0;
}

// Edge cases:
//   2l > r (no valid pair), l equals r, l = 1, small range, large range

// TC: O(T)
// T => Number of test cases

// SC: O(1)
