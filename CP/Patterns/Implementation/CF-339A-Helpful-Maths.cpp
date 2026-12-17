#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Helpful Maths | CF 339A | 800
// Link: https://codeforces.com/problemset/problem/339/A

// Pattern:
// Implementation
// Sorting + String

// Revised:

// Intuition:
//   Extract digits from the string,
//   sort them in non-decreasing order
//   and reconstruct the expression using '+'.

int main(){
    string s; cin >> s;

    vector<char> nums;

    for(char ch : s){
        if(ch != '+') nums.push_back(ch);
    }

    sort(nums.begin(), nums.end());

    for(int i = 0; i < nums.size(); i++){
        cout << nums[i];

        if(i != nums.size() - 1)
            cout << '+';
    }

    return 0;
}

// Edge cases:
//   single digit, all same digits, already sorted, reverse sorted, only 1s and 2s

// TC: O(N log N)
// N log N => Sorting & Extracting

// SC: O(N)
