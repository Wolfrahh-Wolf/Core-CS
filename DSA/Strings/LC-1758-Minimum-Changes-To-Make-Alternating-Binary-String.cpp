#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Changes To Make Alternating Binary String | LC 1758 | Easy
// Link: https://leetcode.com/problems/minimum-changes-to-make-alternating-binary-string/

// Pattern:
// Greedy
// Pattern Matching

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int minOperations(string s) {
        int len = s.size();
        char evenPos = s[0];
        char oddPos = (s[0] == '0')?'1':'0';

        int ops = 0;

        for(int i = 1; i < len; i++){
            if(i % 2 == 0 && s[i] != evenPos) ops++;
            if(i % 2 == 1 && s[i] != oddPos) ops++;
        }

        return min(len - ops, ops);
    }
};

// Approach:
//   1. There are only two valid alternating binary patterns.
//   2. Count mismatches with one pattern based on the first character.
//   3. The other pattern has the remaining mismatches.
//   4. Return the minimum between the two counts.
//   5. No need to count both separately; complement gives the second count.

// Edge cases:
//   Empty string, single character, already alternating

// TC: O(N)
// N => Length of the string for single pass

// SC: O(1)
// Constant extra space for counters

// Mistakes:
//   Not considering both possible starting characters (0 or 1)

// Variants:
// Make alternating string with minimum swaps, minimum flips

int main()
{
    // Main Function placeholder for testing
    return 0;
}
