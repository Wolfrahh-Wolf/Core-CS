#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Bear and Big Brother | CF 791A | 800
// Link: https://codeforces.com/problemset/problem/791/A

// Pattern:
// Implementation
// Simulation

// Revised:

// Intuition:
//   Simulate yearly growth.
//   Multiply Limak by 3 and Bob by 2
//   until Limak becomes strictly larger.

int main(){
    int a, b; cin >> a >> b;
    int ans = 0;

    while(a <= b){
        a *= 3;
        b *= 2;
        ans++;
    }

    cout << ans << endl;

    return 0;
}

// Edge cases:
//   a > b initially, a equals b, a and b very close, a very small, b very large

// TC: O(N)
// Iterations until a > b

// SC: O(1)
