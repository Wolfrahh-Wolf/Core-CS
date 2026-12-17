#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Longest Repeating Character Replacement | LC 424 | Medium
// Link: https://leetcode.com/problems/longest-repeating-character-replacement/

// Pattern:
// Sliding Window
// Frequency Counting

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int characterReplacement(string s, int k){
        vector<int> freq(26, 0);

        int maxFreq = 0;
        int maxLen  = 0;

        int l = 0;
        int r = 0;

        int n = s.size();

        while(r < n){
            freq[s[r] - 'A']++;

            maxFreq = max(maxFreq, freq[s[r] - 'A']);

            if((r - l + 1) - maxFreq > k){
                freq[s[l] - 'A']--;
                l++;
            }

            maxLen = max(maxLen, r - l + 1);
            cout << l << " " << r << " " << maxLen << endl;
            r++;
        }

        return maxLen;
    }
};

// Approach:
//   1. Maintain a sliding window using two pointers l and r.
//   2. Track character frequencies and the maximum frequency seen in the window.
//   3. If replacements needed (window length minus max frequency) exceeds k, shrink from the left.
//   4. Update the maximum valid window length during traversal.
//   5. Return the maximum length of a window achievable with at most k replacements.

// Edge cases:
//   k equals 0, all same characters, k larger than string length, string with mixed characters

// TC: O(N)
// N => Length of the string, each character processed once by both pointers

// SC: O(1)
// Frequency array of fixed size 26 for uppercase English letters

// Mistakes:
//   Not tracking the maximum frequency across the entire window traversal

// Variants:
// Longest substring with at most K distinct characters, longest repeating character replacement II

int main(){
    return 0;
}
