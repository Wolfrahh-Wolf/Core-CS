#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Length of Last Word | LC 58 | Easy
// Link: https://leetcode.com/problems/length-of-last-word/

// Pattern:
// Two Pointers
// String Traversal

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int lengthOfLastWord(string s) {
        int strSize = s.size() - 1; //To avoid Out of bound err, since 0 based indexing.
        
        while(strSize >=0 && s[strSize] == ' '){
            strSize--;
        }
        int count = 0;

        while(strSize >=0 && s[strSize] != ' '){
            count+=1;
            strSize--;
        }

        return count;
    }
};

// Approach:
//   1. Skip trailing spaces from the end of the string.
//   2. Count characters backwards until a space or beginning is reached.
//   3. Return the count of the last word.

// Edge cases:
//   

// TC: O(N)
// N => Length of the string

// SC: O(1)
// In-place traversal without extra storage

// Mistakes:
//   

// Variants:
// Length of first word, middle word

int main() {
    
    return 0;
}
