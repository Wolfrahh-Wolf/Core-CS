#include <iostream>
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Problem: Buttons | CF 268B | 900
// Link: https://codeforces.com/problemset/problem/268/B

// Pattern:
// Implementation
// Math Observation

// Revised:

// Intuition:
//   For n buttons, worst case: n-1 wrong attempts at first + 1 correct,
//   then 1 wrong for second + re-press, etc.
//   Formula: n*(n-1) + 1.

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n; cin >> n;

    cout << (ll)n * (n - 1) + 1 << '\n';

    return 0;
}

// Edge cases:
//   n = 1, n = 2, n = 2000

// TC: O(1)
//   Single computation.
// SC: O(1)
//   Constant space.

// Mistakes:
//
