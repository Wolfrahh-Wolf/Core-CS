#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Window Substring | LC 76 | Hard
// Link: https://leetcode.com/problems/minimum-window-substring/

// Pattern:
// Sliding Window
// Hashing
// Two Pointers

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    string minWindow(string s, string t){
        int target = t.size();
        int n = s.size();
        if(target > n) return "";

        int l = 0;
        int r = 0;

        int cnt  = 0;
        int sIdx = -1;
        int len  = INT_MAX;

        unordered_map<char, int> freq;

        for(char ch : t){
            freq[ch]++;
        }

        while(r < n){
            if(freq[s[r]] > 0) cnt++;
            freq[s[r]]--;

            while(cnt == target){
                if(r - l + 1 < len){
                    sIdx = l;
                    len  = r - l + 1;
                }
                
                freq[s[l]]++;
                if(freq[s[l]] > 0) cnt--;

                l++;
            }

            r++;
        }

        if(sIdx == -1) return "";
        return s.substr(sIdx, len);
    }
};

// Approach:
//   1. Store required frequency of each character in target string
//   2. Expand right pointer to include characters in the sliding window
//   3. Track matched character count when a required character is found
//   4. Shrink from left when all characters are matched, update minimum window
//   5. Return smallest valid substring or empty string if none exists

// Edge cases:
//   target longer than source string => no valid window, returns empty string

// TC: O(N + M)
// N => Length of string s for sliding window traversal
// M => Length of string t for frequency map construction

// SC: O(256)
// C => Hash map stores at most 256 ASCII characters

// Mistakes:
//   

// Variants:
// Use a fixed-size array instead of hash map for ASCII character frequency

int main(){
    
    return 0;
}
