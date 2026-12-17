#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Fox and Snake | CF 510A | 800
// Link: https://codeforces.com/problemset/problem/510/A

// Pattern:
// Implementation
// Pattern Printing

// Revised:

// Intuition:
//   Traverse each row.
//   Print full "#" for odd rows.
//   For even rows, place "#" alternately at last and first column.

int main(){
    int rows, cols;
    cin >> rows >> cols;

    bool printHash;
    int colHash;

    for(int row = 1; row <= rows; row++){
        printHash = row % 2;

        if (!printHash)
            colHash = ((row / 2) % 2) ? cols : 1;

        for(int col = 1; col <= cols; col++){
            if(printHash) cout << '#';
            else if(colHash == col) cout << '#';
            else cout << '.';
        }
        cout << endl;
    }

    return 0;
}

// Edge cases:
//   1 row, 1 column, n = 1 m = 1, even rows only, odd rows only

// TC: O(N x M)
// N => Number of rows, M => Number of columns

// SC: O(1)
