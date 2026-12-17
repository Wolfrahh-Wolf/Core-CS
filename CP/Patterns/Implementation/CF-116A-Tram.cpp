#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Tram | CF 116A | 800
// Link: https://codeforces.com/problemset/problem/116/A

// Pattern:
// Simulation
// Running Sum

// Revised:

// Intuition:
//   Traverse each tram stop.
//   Update current passengers by subtracting exits
//   and adding entries.
//   Track maximum passengers at any point.

int main(){
    int n; cin >> n;

    int pass = 0;
    int maxPass = INT_MIN;
    int ent, ex;

    for(int i = 0; i < n; i++){
        cin >> ex >> ent;
        pass = pass - ex + ent;
        maxPass = max(maxPass, pass);
    }

    cout << maxPass << endl;

    return 0;
}

// Edge cases:
//   n = 1, no one gets off, everyone gets off before new ones enter, max capacity reached, alternating entry and exit

// TC: O(N)
// N => Number of tram stops

// SC: O(1)
