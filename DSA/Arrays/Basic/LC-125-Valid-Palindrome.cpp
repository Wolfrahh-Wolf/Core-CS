#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Valid Palindrome | LC 125 | Easy
// Link: https://leetcode.com/problems/valid-palindrome/

// Pattern:
// Two Pointers
// String Manipulation

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    // Bool Function to Palindrome
    bool isPalindrome(string s) {
        string newStr1;
        int iniSize = s.size();

        // Adding AlphaNum Terms into a new string
        for(int i = 0; i < iniSize; i++){
            if (isalnum(s[i])){
                newStr1+=tolower(s[i]);
            }
        }

        // Checking whthere it is a Palindrome
        int newStrSize = newStr1.size();
        for(int j = 0; j<newStrSize/2; j++){ // j<newStrSize/2 ==> Optimal traversal without reduntant checking
            if(newStr1[j] != newStr1[newStrSize-j-1]) return false;
        }
        return true;
    }
};

// Approach:
//   1. Filter the string to keep only alphanumeric characters, converted to lowercase.
//   2. Use two pointers from both ends of the filtered string.
//   3. Compare characters moving inward, returning false on first mismatch.
//   4. If all characters match, return true.

// Edge cases:
//   

// TC: O(N)
// N => Length of the input string

// SC: O(N)
// N => Storage for the filtered string

// Mistakes:
//   

// Variants:
// Valid Palindrome II - allow at most one deletion

int main() {
    
    return 0;
}
