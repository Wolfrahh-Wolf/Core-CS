#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sum of Round Numbers | CF 1352A | 800
// Link: https://codeforces.com/problemset/problem/1352/A

// Pattern:
// Implementation
// Digit Decomposition

// Revised:

// Intuition:
//   Traverse each digit of the number.
//   Extract non-zero place values (digit x positional multiplier)
//   and store them as round numbers.

int main(){
    int n;
    cin >> n;
    vector<string> arr;

    for(int i = 0; i < n; i++){
        string num;
        cin >> num;
        arr.push_back(num);
    }

    for(int i = 0; i < n; i++){
       int size = arr[i].size();
        int mul = pow(10, size);
        vector<int> temp;

        for(int j = 0; j < size; j++){
            mul /= 10;
            int digit = arr[i][j] - '0';

            if(digit == 0) continue;
            temp.push_back(digit * mul);
        }

        int add = temp.size();

        cout << add << endl;
        for(int k = 0; k < add; k++){
            cout << temp[k] << ' ';
        }
        cout << endl;

    }

    return 0;
}

// Edge cases:
//   n = 1, number with all zeros in output, single non-zero digit, all non-zero digits, number with trailing zeros

// TC: O(N x M)
// N => Number of Test Cases, M => Number of Digits in each No

// SC: O(M)
// temp => stores non-zero round numbers
