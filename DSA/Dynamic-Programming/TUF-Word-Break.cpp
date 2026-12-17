#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Word Break | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/word-break-1_701606

// Pattern:
// Dynamic Programming
// Hashing

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict){
        int n = s.size();

        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        vector<bool> dp(n + 1, false);

        int maxLen = 0;
        for(const string& word : wordDict){
            maxLen = max(maxLen, (int)word.size());
        }

        dp[0] = true;

        for(int i = 1; i <= n; i++){
            for(int j = max(0, i - maxLen); j < i; j++){
                if(dp[j] && dict.find(s.substr(j, i - j)) != dict.end()){
                    dp[i] = true;
                    break;
                }
            }
        }

        return dp[n];
    }
};

// Approach:
//   1. Store dictionary words in a hash set for O(1) lookup.
//   2. Find the maximum word length to limit the inner loop.
//   3. Initialize dp[0] = true (empty string is always valid).
//   4. For each position, check all previous positions within maxLen.
//   5. If a previous position is valid and the substring exists in the dictionary, mark current as reachable.

// Edge cases:
//   Empty string, dictionary with single character words

// TC: O(N * L)
// N => Length of the string
// L => Maximum word length, limiting inner loop iterations

// SC: O(N + M)
// N => DP array
// M => Hash set for dictionary storage

// Mistakes:
//   Checking all previous positions instead of limiting to max word length

// Variants:
// Word Break II - print all valid sentence combinations

int main(){
    
    return 0;
}
