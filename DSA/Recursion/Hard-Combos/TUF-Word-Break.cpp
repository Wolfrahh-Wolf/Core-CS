#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Word Break | TUF | Medium
// Link: https://www.naukri.com/code360/problems/word-break-i_873851

// Pattern:
// DP (Tabulation)
// String Partitioning

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict (wordDict.begin(), wordDict.end());

        int n = s.size();

        vector<bool> dp(n+1, false);
        dp[0] = true; // Empty String is always valid

        int maxLen = 0;
        for (auto &w : wordDict){
            maxLen = max(maxLen, (int)w.size());
        }

        for(int i = 0; i < n; i++){
            if(!dp[i]) continue;                                             

            for(int len = 1; len <= maxLen && i + len <= n; len++){
                if (dict.count(s.substr(i, len))) {
                    dp[i + len] = true;
                }
            }
        }

        return dp[n];
    }
};

// Approach:
//   1. Use DP to check if the string can be segmented into valid words.
//   2. dp[i] represents whether substring [0...i-1] can be formed.
//   3. For every valid position i, try all substring lengths up to max word length.
//   4. If the substring exists in the dictionary, mark dp[i + len] as true.
//   5. Return dp[n] indicating whether the entire string can be segmented.

// Edge cases:
//   Empty string, no dictionary words, string not segmentable

// TC: O(N * maxLen^2)
// SC: O(N)

// Mistakes:
//   Not using maxLen optimization to skip unnecessary substring checks

// Variants:
// Word Break II (all partitions), longest word in dictionary, word search

int main()
{
    // Main Function placeholder for testing
    return 0;
}
