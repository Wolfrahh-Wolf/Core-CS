#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Integer to Roman | LC 12 | Medium
// Link: https://leetcode.com/problems/integer-to-roman/

// Pattern:
// Greedy

// Confidence:
// Revised:

// Intuition:
//   Roman numerals follow a subtractive convention for certain values.
//   By listing all symbols in descending order of value, repeatedly
//   subtracting the largest possible symbol builds the correct
//   representation greedily.

class Solution {
public:
    string intToRoman(int num) {
        vector<pair<string, int>> mpp = {
            {"M", 1000},
            {"CM", 900},
            {"D", 500},
            {"CD", 400},
            {"C", 100},
            {"XC", 90},
            {"L", 50},
            {"XL", 40},
            {"X", 10},
            {"IX", 9},
            {"V", 5},
            {"IV", 4},
            {"I", 1}
        };

        string ans = "";

        int n = mpp.size();

        for(int i = 0; i < n; i++){
            while(num >= mpp[i].second){
                num -= mpp[i].second;
                ans += mpp[i].first;
            }
        }

        return ans;
    }
};

// Approach:
//   1. Define all Roman numeral symbols with their values in descending order.
//   2. Traverse the list of symbols.
//   3. While the current symbol's value is ≤ the remaining number, append it and subtract.
//   4. Move to the next symbol when the current one is too large.
//   5. Return the built string when the number reaches zero.

// Edge cases:
//   Number equals 1, number equals 3999, number equals 4 or 9 (subtractive cases), number equals 0

// TC: O(1)
// At most 15 symbols appended regardless of input size

// SC: O(1)
// Constant extra space for the result string

// Mistakes:
//   Not including subtractive pairs (CM, CD, XC, XL, IX, IV), which would produce incorrect representations

// Variants:
// Roman to integer, integer to custom symbol set, encode and decode strings

int main(){
    // Main Function placeholder for testing
    return 0;
}
