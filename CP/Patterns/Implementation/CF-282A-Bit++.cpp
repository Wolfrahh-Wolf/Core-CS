#include <bits/stdc++.h>
using namespace std;

// Problem: BIT++ | CF 282A | 800
// Link: https://codeforces.com/problemset/problem/282/A

// Pattern:
// Implementation
// String Parsing

// Revised:

// Intuition:
//   Traverse all statements.
//   Increment answer for "++", otherwise decrement.

int main(){
    int n, ans = 0;
    string s;

    cin >> n;

    for(int i = 0; i < n; i++){
        cin >> s;

        if(s.find("++") != string::npos) ans++;
        else ans--;
    }
    
    cout << ans << endl;

    return 0;
}

// Edge cases:
//   n = 1, all increments, all decrements, mixed operations, zero net change

// TC: O(N)
// N => Number of statements

// SC: O(1)
