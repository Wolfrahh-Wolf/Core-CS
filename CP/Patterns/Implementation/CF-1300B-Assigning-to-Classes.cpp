#include <iostream>
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Problem: Assigning to Classes | CF 1300B | 1000
// Link: https://codeforces.com/problemset/problem/1300/B

// Pattern:
// Implementation
// Sorting + Greedy

// Revised:

// Intuition:
//   Sort the 2n skill levels. The answer is a[n] - a[n-1].
//   These are the two middle elements; placing n elements
//   below and n elements above minimizes |median1 - median2|.

void solve(){
    int n; cin >> n;
    vector<int> a(2 * n);

    for(int i = 0; i < 2 * n; i++) cin >> a[i];

    sort(a.begin(), a.end());

    cout << a[n] - a[n - 1] << '\n';
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t; cin >> t;
    while(t--) solve();

    return 0;
}

// Edge cases:
//   n = 1, all elements same, sorted input, reverse sorted, duplicates around middle

// TC: O(N log N)
//   N => Number of students (2n), sorting dominates.
// SC: O(N)
//   N => Number of students

// Mistakes:
//
