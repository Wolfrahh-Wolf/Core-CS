#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Reverse String | LC 344 | Easy
// Link: https://leetcode.com/problems/reverse-string/

// Pattern:
// String
// Reversal

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    void reverseString(vector<char>& s) {
        reverse(s.begin(), s.end());
    }
};

// Approach:
//   1. Use the built-in reverse function from the C++ standard library.
//   2. Pass the vector iterators to reverse the character array in place.

// Edge cases:
//   Empty string, single character, already reversed string

// TC: O(N)
// N => Length of the string, each character swapped once

// SC: O(1)
// In-place reversal with no extra space

// Mistakes:
//   Not reversing in-place which violates the O(1) space constraint

// Variants:
// Reverse words in a string, reverse substring, reverse linked list

int main(){
    return 0;
}
