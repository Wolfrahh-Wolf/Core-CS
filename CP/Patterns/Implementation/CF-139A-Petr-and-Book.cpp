#include <iostream>
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Problem: Petr and Book | CF 139A | 1000
// Link: https://codeforces.com/problemset/problem/139/A

// Pattern:
// Implementation
// Simulation

// Revised:

// Intuition:
//   Subtract pages day by day (cycling through the week).
//   The day when n <= 0 is the answer.

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n; cin >> n;

    int days[7];
    int sum = 0;

    for(int i = 0; i < 7; i++){
        cin >> days[i];
        sum += days[i];
    }

    n %= sum;
    if(n == 0) n = sum;

    for(int i = 0; i < 7; i++){
        if(n <= days[i]){
            cout << i + 1 << '\n';
            break;
        }
        
        n -= days[i];
    }

    return 0;
}

// Edge cases:
//   n equals sum, n less than first day, n spans multiple weeks, only Sunday has pages

// TC: O(1)
//   Constant 7 days per test case.
// SC: O(1)
//   Fixed array of 7.

// Mistakes:
//
