#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Valid Parenthesis String | LC 678 | Medium
// Link: https://leetcode.com/problems/valid-parenthesis-string/

// Pattern:
// Greedy

// Confidence:
// Revised:

// Intuition:
//   Maintain the minimum and maximum possible number of unmatched
//   opening brackets. '(' increases both, ')' decreases both, and '*'
//   can be either. If max drops below zero, the string is invalid.
//   The string is valid if the minimum unmatched opening count is zero.

class Solution{
public:
    bool checkValidString(string s){
        int minOpen  = 0;
        int maxOpen  = 0;

        for(char ch : s){
            if(ch == '('){
                minOpen++;
                maxOpen++;
            }
            else if(ch == ')'){
                minOpen--;
                maxOpen--;
            }
            else{
                minOpen--;
                maxOpen++;
            }

            if(maxOpen < 0) return false;
            if(minOpen < 0) minOpen = 0;
        }

        return minOpen == 0;
    }
};

// Approach:
//   1. Initialize minOpen and maxOpen to 0.
//   2. For '(', increment both counts.
//   3. For ')', decrement both counts. Return false if maxOpen < 0.
//   4. For '*', decrement minOpen (treat as ')') and increment maxOpen (treat as '(').
//   5. Clamp minOpen to 0 and return whether minOpen is 0 at the end.

// Edge cases:
//   Empty string, only asterisks, only parentheses, invalid parentheses, all asterisks, mix of all three

// TC: O(N)
// N => Length of the string

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not clamping minOpen to 0, which would cause false negatives for valid strings

// Variants:
// Valid parenthesis, longest valid parenthesis, minimum add to make valid, remove invalid parentheses

int main(){
    // Main Function placeholder for testing
    return 0;
}
