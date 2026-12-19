#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Valid Anagram | LC 242 | Easy
// Link: https://leetcode.com/problems/valid-anagram/

// Pattern:
// Frequency Counting
// Hashing

// Confidence:
// Revised:

// Intuition:
// Frequency Counting => Hashing

class Solution{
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
//   1. Return false if strings have different lengths.
//   2. Initialize a frequency array of size 26 for lowercase English letters.
//   3. Increment count for each character in the first string.
//   4. Decrement count for each character in the second string.
//   5. If all counts are zero, the strings are anagrams.

// Edge cases:
//   Different lengths, empty strings, strings with different character sets

// TC: O(N)
// N => Length of strings for single pass through each

// SC: O(1)
// Fixed 26-size frequency array for lowercase English letters

// Mistakes:
//   Not checking length equality first causes false positives

// Variants:
// Valid Anagram with Unicode characters, group anagrams in array

int main(){

    return 0;
}
