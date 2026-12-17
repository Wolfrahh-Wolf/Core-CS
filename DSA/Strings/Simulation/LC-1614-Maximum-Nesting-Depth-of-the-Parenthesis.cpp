#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Nesting Depth of the Parenthesis | LC 1614 | Easy
// Link: https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/

// Pattern:
// Simulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int maxDepth(string s) {
        int maxDepth = INT_MIN;
        int currDepth = 0;

        for(int i = 0; i < s.size(); i++){
            if(s[i] == '(') currDepth++;

            maxDepth = max(maxDepth, currDepth);

            if(s[i] == ')') currDepth--;
        }

        return maxDepth;
    }
};

// Approach:
//   1. Traverse the string maintaining a current depth counter for parentheses nesting.
//   2. Increment the depth when encountering an opening parenthesis.
//   3. Track the maximum depth reached during traversal.
//   4. Decrement the depth when encountering a closing parenthesis.
//   5. Return the maximum depth found.

// Edge cases:
//   Empty string, no parentheses, nested parentheses, unbalanced input

// TC: O(N)
// N => Length of the string, single pass through characters

// SC: O(1)
// Constant extra space for counters

// Mistakes:
//   Not updating maxDepth before decrementing the depth counter

// Variants:
// Remove outermost parentheses, valid parenthesis string, minimum additions to make valid

int main(){
    return 0;
}
