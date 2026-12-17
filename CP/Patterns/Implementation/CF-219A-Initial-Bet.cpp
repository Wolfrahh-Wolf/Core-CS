#include <iostream>
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Problem: Initial Bet | CF 219A | 800
// Link: https://codeforces.com/problemset/problem/219/A

// Pattern:
// Implementation
// Math Observation

// Revised:

// Intuition:
//   n = g*(1+2+3+4+5) = 15g. Answer = n/15 if divisible, else -1.

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n; cin >> n;

    if(n % 15 == 0) cout << n / 15 << '\n';
    else cout << -1 << '\n';

    return 0;
}

// Edge cases:
//   n = 15 (g=1), n = 30 (g=2), n not divisible by 15

// TC: O(1)
//   Constant computation.
// SC: O(1)
//   Constant space.

// Mistakes:
//
