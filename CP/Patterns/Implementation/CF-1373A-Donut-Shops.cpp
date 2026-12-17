#include <iostream>
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Problem: Donut Shops | CF 1373A | 1200
// Link: https://codeforces.com/problemset/problem/1373/A

// Pattern:
// Implementation
// Math Observation

// Revised:

// Intuition:
//   For 1 donut: min(a, c). For b donuts: min(a*b, c).

void solve(){
    ll a, b, c; cin >> a >> b >> c;

    ll single = min(a, c);
    ll multi = min(a * b, c);

    cout << single << " " << multi << '\n';
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t; cin >> t;
    while(t--) solve();

    return 0;
}

// Edge cases:
//   a = c, a < c, c < a, b = 1, large values up to 10^9

// TC: O(1)
//   Constant per test case.
// SC: O(1)
//   Constant space.

// Mistakes:
//
