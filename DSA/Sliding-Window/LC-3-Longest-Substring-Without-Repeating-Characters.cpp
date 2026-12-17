#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Longest Substring Without Repeating Characters | LC 3 | Medium
// Link: https://leetcode.com/problems/longest-substring-without-repeating-characters/

// Pattern:
// Sliding Window
// Hashing

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int lengthOfLongestSubstring(string s){
        int n = s.size();

        vector<int> freq(256, 0);

        int len  = 0;
        int low  = 0;

        for(int high = 0; high < n; high++){
            freq[s[high]]++;

            while(freq[s[high]] > 1) freq[s[low++]]--;

            len = max(len, high - low + 1);
        }

        return len;
    }
};

// Approach:
//   1. Maintain a sliding window containing only unique characters.
//   2. Expand the window using the right pointer and track character frequencies.
//   3. When a duplicate character is encountered, shrink from the left until it is removed.
//   4. Update the maximum window length after each character is processed.
//   5. Return the length of the longest substring with all distinct characters.

// Edge cases:
//   Empty string, all same characters, all unique characters, string with special characters

// TC: O(N)
// N => Length of the string, each character enters and leaves the window at most once

// SC: O(1)
// Constant-sized frequency array for 256 possible characters

// Mistakes:
//   Not shrinking the window until the duplicate is fully removed

// Variants:
// Longest substring with at most K distinct characters, longest repeating character replacement

int main(){
    return 0;
}
