#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Soft Drinking | CF 151A | 800
// Link: https://codeforces.com/problemset/problem/151/A

// Pattern:
// Implementation
// Integer Arithmetic

// Revised:

// Intuition:
//   Compute maximum possible toasts from:
//   1. Drink quantity
//   2. Lime slices
//   3. Salt quantity.
//   Final answer is the minimum among them divided equally among friends.

int main(){
    int n, k, l, c, d, p, nl, np;

    cin >> n >> k >> l >> c >> d >> p >> nl >> np;

    int drinkToasts = (k * l) / nl;
    int limeToasts = c * d;
    int saltToasts = p / np;

    int ans = min({drinkToasts, limeToasts, saltToasts}) / n; // {} => For Overloading with >2 variables

    cout << ans << endl;

    return 0;
}

// Edge cases:
//   n = 1, zero limes, insufficient drink, all resources exactly enough, very large n

// TC: O(1)
// Constant number of calculations.

// SC: O(1)
