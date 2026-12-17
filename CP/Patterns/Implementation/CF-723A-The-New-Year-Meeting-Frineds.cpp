#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: The New Year Meeting: Friends | CF 723A | 800
// Link: https://codeforces.com/problemset/problem/723/A

// Pattern:
// Implementation
// Median Property

// Revised:

// Intuition:
//   Sort the three positions.
//   Minimum moves = max position - min position.

int main(){
    int a, b, c;
    cin >> a >> b >> c;

    int arr[] = {a, b, c};

    sort(arr, arr + 3);

    cout << arr[2] - arr[0];

    return 0;
}

// Edge cases:
//   all same position, all different, two same, one at 0, large values

// TC: O(1)
// Constant: always 3 elements.

// SC: O(1)
