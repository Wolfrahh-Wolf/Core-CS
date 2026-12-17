#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Vanya and Cubes | CF 492A | 1200
// Link: https://codeforces.com/problemset/problem/492/A

// Pattern:
// Implementation
// Simulation

// Revised:

// Intuition:
//   Build pyramid levels incrementally.
//   Each level requires the sum of the first i natural numbers.
//   Subtract required cubes and stop when insufficient cubes remain.

int main(){
    int n; cin >> n;

    int height = 0;
    int required = 0;
    int level = 1;

    while(true){
        required += level;
        if(n < required) break;

        n -= required;
        height++;
        level++;
    }

    cout << height << endl;

    return 0;
}

// Edge cases:
//   n = 1, n = 0, exact pyramid number, just below pyramid number, large n

// TC: O(N)
// N => Maximum possible pyramid height

// SC: O(1)
