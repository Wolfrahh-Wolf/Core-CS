#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Boy or Girl | CF 236A | 800
// Link: https://codeforces.com/problemset/problem/236/A

// Pattern:
// Implementation
// Set Deduplication

// Revised:

// Intuition:
//   Track distinct characters using hash map.
//   Count unique characters and check
//   whether the count is odd or even.

int main(){
    string s; cin >> s;

    vector<bool> hashMap(26, false);

    int cnt = 0;

    int n = s.size();

    while(n--){
        int idx = s[n] - 'a';

        if(!hashMap[idx]){
            cnt++;
            hashMap[idx] = true;
        }
    }

    cout << (cnt & 1 ? "IGNORE HIM!" : "CHAT WITH HER!");

    return 0;
}

// Edge cases:
//   all same character, all unique characters, n = 1, even count, odd count

// TC: O(N)
// N => Length of string

// SC: O(1)
// Fixed-size boolean array of 26
