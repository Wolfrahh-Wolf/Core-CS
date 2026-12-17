#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Reverse Words in a String | LC 151 | Medium
// Link: https://leetcode.com/problems/reverse-words-in-a-string/

// Pattern:
// Two Pointers from Right to Left

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    string reverseWords(string s) {
        string result = "";

        int idx = s.size() - 1;

        while(idx >= 0){
            int start;
            int end;

            // Removal of Trailing Spaces
            while(idx >= 0 && s[idx] == ' ') idx--;

            end = idx;

            // Edge Case: String full of spaces
            if(idx < 0) return result;

            // Finding the Starting Index of the Non Space Character.
            while(idx >= 0 && s[idx] != ' ') idx--;

            start = idx + 1;

            // Add Space after the word
            if(!result.empty()) result += ' ';   

            result += s.substr(start, end - start + 1);
            // substr() Syntax => substr(startingIndex, length);
        }

        return result;
    }
};

// Approach:
//   1. Start from the end of the string and skip trailing spaces to find the word end.
//   2. Move left until hitting a space to find the word start index.
//   3. Extract the word using substr() and append to the result with a space separator.
//   4. Continue this process until the beginning of the string is reached.
//   5. Return the result with words in reversed order.

// Edge cases:
//   Extra spaces, no spaces, single word, all spaces, empty string

// TC: O(N)
// N => Length of the string, single pass from right to left

// SC: O(N)
// N => Result string storage

// Mistakes:
//   Not handling the case of strings with only spaces

// Variants:
// Reverse characters in string, reverse words with specific delimiter, trim and reverse

int main(){
    return 0;
}
