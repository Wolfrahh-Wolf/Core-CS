#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Codeforces Round 1112 (Div. 2) / B | CF 2250B | 750
// Link: https://codeforces.com/problemset/problem/2250/B

// Pattern:
// Two Pointers
// Observation

// Revised:

// Intuition:
//   Compare mirrored characters.
//   A valid pair can become equal only if
//   absolute difference is 0 or 2.
//   If any pair fails, print "NO".

int main(){
    int n; cin >> n;

    vector<bool> possibilty;

    for(int i = 0; i < n; i++){
        int len; cin >> len;
        string s; cin >> s;

        int low = 0;
        int high = len - 1;

        bool poss = true;

        while(low < high){
            int diff = abs(s[low] - s[high]);

            if(diff != 0 && diff != 2){
                poss = false;
                break;
            }

            low++;
            high--;
        }

        possibilty.push_back(poss);
    }

    for(bool poss : possibilty){
        if(poss) cout << "YES" << endl;
        else cout << "NO" << endl;
    }

    return 0;
}

// Edge cases:
//   n = 1, odd length, even length, all pairs valid, all pairs invalid, difference exactly 0 or 2

// TC: O(T x N)
// T => Number of test cases, N => Length of string

// SC: O(1)
