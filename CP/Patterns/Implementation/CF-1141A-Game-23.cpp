#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Game 23 | CF 1141A | 1000
// Link: https://codeforces.com/problemset/problem/1141/A

// Pattern:
// Implementation
// Math Observation

// Revised:

// Intuition:
//   Check if m % n == 0. If so, divide m/n and count factors of 2 and 3.
//   If any other prime factors remain, impossible → -1.

int main(){
    int n, m; cin >> n >> m;

    if(m % n != 0){
        cout << -1 << endl;
        return 0;
    }

    int ratio = m / n;
    int moves = 0;

    while(ratio % 2 == 0){
        ratio /= 2;
        moves++;
    }

    while(ratio % 3 == 0){
        ratio /= 3;
        moves++;
    }

    if(ratio != 1){
        cout << -1 << endl;
    } else {
        cout << moves << endl;
    }

    return 0;
}

// Edge cases:
//   n equals m (0 moves), n doesn't divide m, ratio has other prime factors, only 2s, only 3s, mixed 2s and 3s

// TC: O(log N)
// log of ratio for 2 and 3 divisions.

// SC: O(1)
