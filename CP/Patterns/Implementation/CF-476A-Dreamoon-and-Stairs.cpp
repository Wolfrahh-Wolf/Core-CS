#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Dreamoon and Stairs | CF 476A | 1000
// Link: https://codeforces.com/problemset/problem/476/A

// Pattern:
// Implementation
// Math Observation

// Revised:

// Intuition:
//   Min moves = ceil(n/2) (use as many 2-steps as possible).
//   Max moves = n (all 1-steps).
//   Find smallest multiple of m in [ceil(n/2), n].

int main(){
    int n, m; cin >> n >> m;

    if(m > n){
        cout << -1 << endl;
        return 0;
    }

    int minMoves = (n + 1) / 2; // ceil(n/2)

    int ans = (minMoves + m - 1) / m * m; // smallest multiple of m >= minMoves

    if(ans > n){
        cout << -1 << endl;
    } else {
        cout << ans << endl;
    }

    return 0;
}

// Edge cases:
//   n < m, n equals m, n is multiple of m, n is even, n is odd, no valid multiple

// TC: O(1)
// Constant computation.

// SC: O(1)
