#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Rotate String | LC 796 | Easy
// Link: https://leetcode.com/problems/rotate-string/

// Pattern:
// String Matching

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size() != goal.size()) return false;
        string doubleS = s + s;

        return doubleS.find(goal) != string::npos;
    }
};

// Approach:
//   1. Verify that both strings have the same length, returning false if they differ.
//   2. Concatenate the string with itself to form all possible rotations.
//   3. Check whether the goal string exists as a substring in the concatenated string.
//   4. If found, goal is a rotation of s; otherwise it is not.

// Edge cases:
//   Different lengths, identical strings, empty strings, single character strings

// TC: O(N)
// N => Length of the string, substring search in the concatenated string

// SC: O(N)
// N => Concatenated string storage

// Mistakes:
//   Not checking that both strings have equal length before concatenation

// Variants:
// Check if string is a rotation of another, find minimum rotation, string periodicity

int main(){
    return 0;
}
