#include <iostream>
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Problem: Present from Lena | CF 118B | 800
// Link: https://codeforces.com/problemset/problem/118/B

// Pattern:
// Implementation
// Array Construction

// Revised:

// Intuition:
//   For each i from 0 to n, print i down to 0, then 1 up to i.
//   Space-separated, skip leading zero before the first 1.

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n; cin >> n;

    bool first = true;

    for(int i = 0; i <= n; i++){
        for(int j = i; j >= 0; j--){
            if(first){
                if(j == 0){
                    first = false;
                    continue;
                }
            } else {
                cout << " ";
            }
            cout << j;
            first = false;
        }
        for(int j = 1; j <= i; j++){
            cout << " " << j;
        }
    }
    cout << '\n';

    return 0;
}

// Edge cases:
//   n = 0, n = 1, n = 2, large n = 1000

// TC: O(N^2)
//   N => Total numbers printed is (n+1)^2.
// SC: O(1)
//   No extra storage.

// Mistakes:
//
