#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Presents | CF 136A | 800
// Link: https://codeforces.com/problemset/problem/136/A

// Pattern:
// Implementation
// Array Mapping

// Revised:

// Intuition:
//   Reverse the gift mapping.
//   If friend i gives gift to p[i],
//   store i at position p[i].

int main(){
    int n; cin >> n;

    vector<int> map(n + 1);
    
    for(int i = 1; i <= n; i++){
        int key; cin >> key;
        map[key] = i;
    }

    for(int i = 1; i <= n; i++){
        cout << map[i] << ' ';
    }
    
    return 0;
}

// Edge cases:
//   n = 1, identity mapping, reverse mapping, n = 2, all friends give to themselves

// TC: O(N)
// N => Number of friends

// SC: O(N)
// Array for reversed mapping
