#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Add to Make Parenthesis Valid | LC 921 | Medium
// Link: https://leetcode.com/problems/minimum-add-to-make-parentheses-valid/

// Pattern:
// Greedy

// Confidence:
// Revised:

// Intuition:
//   Traverse the string tracking unmatched opening parentheses. A
//   closing parenthesis matches an available opening one. Unmatched
//   closing parentheses and remaining unmatched openings are the
//   minimum additions needed.

class Solution {
public:
    int minAddToMakeValid(string s) {
        int open  = 0;
        int close = 0;

        for(char ch : s){
            if(ch == '(') open++;
            else if(ch == ')' && open > 0) open--;
            else close++;
        }

        return open + close;
    }
};

// Approach:
//   1. Initialize open and close counters to zero.
//   2. For '(', increment the open counter.
//   3. For ')', if there's an open parenthesis to match, decrement open; otherwise increment close.
//   4. Return the sum of unmatched open and close parentheses.

// Edge cases:
//   Empty string, all open parentheses, all close parentheses, already valid, alternating pattern

// TC: O(N)
// N => Length of the string

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not counting unmatched closing parentheses separately, which would undercount the needed additions

// Variants:
// Valid parenthesis string, minimum parentheses to add, longest valid parenthesis, remove invalid parentheses

int main(){
    // Main Function placeholder for testing
    return 0;
}
