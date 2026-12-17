#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: C+= | CF 1368A | 800
// Link: https://codeforces.com/problemset/problem/1368/A

// Pattern:
// Implementation
// Fibonacci Growth

// Revised:

// Intuition:
//   Keep a <= b by swapping when necessary.
//   Add the smaller value to the larger value
//   until either variable exceeds n.

int main(){
    int t; cin >> t;

    while(t--){
        long long a, b, n;
        cin >> a >> b >> n;

        if(a > b) swap(a, b);

        int ans = 0;

        while(b <= n){
            a += b;
            swap(a, b);
            ans++;
        }

        cout << ans << endl;
    }

    return 0;
}

// Edge cases:
//   a > b initially, a equals b, n equals a or b, very large n, a and b both 1

// TC: O(log N)
// Values grow at least as fast as Fibonacci numbers.

// SC: O(1)
