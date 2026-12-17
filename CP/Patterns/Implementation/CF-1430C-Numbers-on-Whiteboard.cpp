#include <iostream>
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Problem: Numbers on Whiteboard | CF 1430C | 1000
// Link: https://codeforces.com/problemset/problem/1430/C

// Pattern:
// Implementation
// Constructive Algorithm

// Revised:

// Intuition:
//   Repeatedly combine the two largest numbers using ceil((a+b)/2).
//   Greedy from largest down: pair (n, n-1), (n-2, n-3), etc.
//   The minimum answer is ceil(log2(n)) + 1.

void solve(){
    int n; cin >> n;

    int ans = (n + 1) / 2;

    cout << ans << '\n';

    queue<pair<int, int>> q;
    for(int i = 0; i < n - 1; i++){
        q.push({n - i, n - i - 1});
    }

    while(!q.empty()){
        auto p = q.front(); q.pop();
        cout << p.first << " " << p.second << '\n';
        q.push({p.first, p.first});
    }
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t; cin >> t;
    while(t--) solve();

    return 0;
}

// Edge cases:
//   n = 2, n = 3, n = 4, large n = 2e5, all numbers used

// TC: O(N)
//   N => Number per test case, total N over test cases bounded.
// SC: O(N)
//   N => Queue stores n-1 pairs.

// Mistakes:
//
