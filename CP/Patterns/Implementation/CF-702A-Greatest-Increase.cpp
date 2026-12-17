#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Greatest Increase | CF 702A | 800
// Link: https://codeforces.com/problemset/problem/702/A

// Pattern:
// Implementation
// Linear Scan

// Revised:

// Intuition:
//   Traverse the array and maintain the length of
//   the current strictly increasing contiguous segment.
//   Reset count when the sequence breaks and track maximum length.

int main(){
    int n;
    int prev = -1;
    int num;
    int cnt = 0;
    int maxCnt = 1;

    cin >> n;

    while(n--){
        cin >> num;

        if(num > prev) cnt++;
        else cnt = 1;

        maxCnt = max(maxCnt , cnt);
        prev = num;
    }

    cout << maxCnt << endl;

    return 0;
}

// Edge cases:
//   n = 1, all increasing, all decreasing, all equal, alternating up/down

// TC: O(N)
// N => Length of input array

// SC: O(1)
