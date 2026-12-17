#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Soldiers and Bananas | CF 546A | 800
// Link: https://codeforces.com/problemset/problem/546/A

// Pattern:
// Implementation
// Arithmetic Sum

// Revised:

// Intuition:
//   Compute total cost using arithmetic sum
//   for 1 to w and multiply by k.
//   Print extra amount needed after subtracting available money.

int main(){
    int k, n, w; cin >> k >> n >> w;

    int mul = (w * (w + 1)) / 2;
    int total = k * mul;

    cout << max(0, total - n);

    return 0;
}

// Edge cases:
//   w = 1, n = 0, enough money, just enough money, very large w

// TC: O(1)
// Direct formula computation.

// SC: O(1)
