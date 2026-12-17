#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Valid Anagram | LC 242 | Easy
// Link: https://leetcode.com/problems/valid-anagram/

// Pattern:
// Hashing
// Frequency Counting

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;

        vector<int> hashArr(256, 0);

        for(int i = 0; i < s.size(); i++){
            hashArr[s[i]] += 1;
            hashArr[t[i]] -= 1;
        }

        for(int i = 0; i < s.size(); i++){
            if(hashArr[s[i]] != 0) return false;
        }

        return true;
    }
};

// Approach:
//   1. If strings have different lengths, they cannot be anagrams
//   2. Use a frequency array: increment for characters in first string
//   3. Decrement for characters in the second string
//   4. If all frequencies are zero, both strings are anagrams

// Edge cases:
//   different lengths => returns false immediately

// TC: O(N)
// N => Length of the strings; two passes: count and verify

// SC: O(1)
// C => Fixed-size frequency array of 256

// Mistakes:
//   

// Variants:
// Sort both strings and compare directly in O(N log N)

int main()
{
    return 0;
}
