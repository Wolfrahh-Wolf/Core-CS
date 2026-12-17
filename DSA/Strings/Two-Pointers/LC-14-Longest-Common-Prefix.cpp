#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Longest Common Prefix | LC 14 | Easy
// Link: https://leetcode.com/problems/longest-common-prefix/

// Pattern:
// Sorting
// String Comparison

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    string longestCommonPrefix(vector<string>& str) {
        if (str.empty()) return "";

        sort(str.begin(), str.end());

        string first = str[0];
        string last = str[str.size() - 1];

        string ans = "";

        int minLength = min(first.size(), last.size());

        for (int i = 0; i < minLength; i++) {
            if (first[i] != last[i]) break;

            ans += first[i];
        }

        return ans;
    }
};

// Approach:
//   1. Return empty string if input is empty.
//   2. Sort the string array to bring lexicographically closest strings together.
//   3. Compare characters of the first and last strings only.
//   4. Accumulate matching characters until a mismatch or end of shorter string.
//   5. Return the accumulated common prefix.

// Edge cases:
//   Empty input, single string, no common prefix, all same strings

// TC: O(N * log N + M)
// N => Number of strings for sorting
// M => Length of longest string for comparison

// SC: O(M)
// M => Storage for result prefix string

// Mistakes:
//   Comparing all pairs instead of just first and last after sorting

// Variants:
// Longest common prefix without sorting, Trie-based LCP

int main()
{
    // Main Function placeholder for testing
    return 0;
}
