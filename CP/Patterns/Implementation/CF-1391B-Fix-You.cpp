#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Fix You | CF 1391B | 800
// Link: https://codeforces.com/problemset/problem/1391/B

// Pattern:
// Implementation
// Greedy Scan

// Revised:

// Intuition:
//   Last row cells (except counter) must point R to reach counter.
//   Last column cells (except counter) must point D to reach counter.
//   Count violations in these boundary rows/columns.

int main(){
    int t; cin >> t;

    while(t--){
        int n, m; cin >> n >> m;

        vector<string> grid(n);
        for(int i = 0; i < n; i++) cin >> grid[i];

        int changes = 0;

        // Last row: all must be R (except last cell which is C)
        for(int j = 0; j < m - 1; j++){
            if(grid[n - 1][j] != 'R') changes++;
        }

        // Last column: all must be D (except last cell which is C)
        for(int i = 0; i < n - 1; i++){
            if(grid[i][m - 1] != 'D') changes++;
        }

        cout << changes << endl;
    }

    return 0;
}

// Edge cases:
//   1x1 grid, 1 row, 1 column, all correct, all wrong, n or m = 1

// TC: O(N x M)
// N => Rows, M => Columns (reading grid)

// SC: O(1)
