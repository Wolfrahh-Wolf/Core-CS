#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Smallest Palindromic Rearrangement I | LC 3517 | Easy
// Link: https://leetcode.com/problems/smallest-palindromic-rearrangement-i/

// Pattern:
// Greedy
// Sorting
// Two Pointers

// Confidence:
// Revised:

// Intuition:
//   Extract the left half of the string and sort it in ascending
//   order to obtain the lexicographically smallest arrangement.
//   Mirror the sorted left half to form the right half. If the
//   length is odd, keep the middle character unchanged.

class Solution {
public:
    string smallestPalindrome(string s) {
        int n = s.size();

        string left  = s.substr(0, n/2);
        sort(left.begin(), left.end());

        string right = left;
        reverse(right.begin(), right.end());

        if(n & 1) return left + s[n/2] + right;

        return left + right;
    }
};

// Approach:
//   1. Extract the left half of the string (first n/2 characters).
//   2. Sort the left half in ascending order for lexicographic minimality.
//   3. Mirror the sorted left half to form the right half.
//   4. If the length is odd, place the middle character between the two halves.
//   5. Return the constructed palindrome.

// Edge cases:
//   Single character, two characters, all same characters, odd length, even length

// TC: O(N log N)
// N => Length of the string, dominated by sorting

// SC: O(N)
// Space for left and right half strings

// Mistakes:
//   Not sorting the left half, which would not give the lexicographically smallest palindrome

// Variants:
// Smallest palindromic rearrangement with frequency constraints, custom palindrome construction

int main(){
    // Main Function placeholder for testing
    return 0;
}
