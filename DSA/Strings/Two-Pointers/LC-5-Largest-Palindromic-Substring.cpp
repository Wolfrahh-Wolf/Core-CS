#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Longest Palindromic Substring | LC 5 | Medium
// Link: https://leetcode.com/problems/longest-palindromic-substring/

// Pattern:
// Expand Around Center
// Pointers

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    int expandFromCenter(const string& s, int left, int right){
        while(left >= 0 && right < s.length() && s[left] == s[right]){
            left--;
            right++;
        }

        return right - left - 1;
        // Minus 1, since after the while loop, left and right have moved one step beyond the palindrome
    }

public:
    string longestPalindrome(string s) {
        int start = 0;
        int end = 0;

        for(int center = 0; center < s.size(); center++){

            int oddLen = expandFromCenter(s, center, center);

            int evenLen = expandFromCenter(s, center, center + 1);

            int maxLen = max(oddLen, evenLen);

            if(maxLen > end - start){
                start = center - (maxLen - 1) / 2;
                end = center + maxLen / 2;
            }
        }

        return s.substr(start, end - start + 1);
    }
};

// Approach:
//   1. Treat every index as a potential palindrome center and expand outward.
//   2. For each center, compute both the odd-length and even-length palindrome expansions.
//   3. Track the starting and ending indices of the longest palindrome found so far.
//   4. When a longer palindrome is found, update the start and end indices.
//   5. Return the substring bounded by the tracked indices.

// Edge cases:
//   Single character string, all same characters, no palindrome longer than 1, already palindromic string

// TC: O(N^2)
// N => Length of the string
// N centers times O(N) expansion in worst case

// SC: O(1)
// Constant extra space for indices

// Mistakes:
//   Not checking both odd and even length palindromes for each center

// Variants:
// Longest palindromic subsequence, palindromic substring count, Manacher's algorithm

int main(){
    return 0;
}
