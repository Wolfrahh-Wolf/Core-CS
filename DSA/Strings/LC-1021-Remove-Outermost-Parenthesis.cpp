#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Remove Outermost Parentheses | LC 1021 | Medium
// Link: https://leetcode.com/problems/remove-the-outermost-parentheses-of-every-primitive-valid-parentheses-string/

// Pattern:
// Balance Counter (Primitive Decomposition)

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans = "";
        int cnt = 0;
        
        for(char ch : s){
            if (ch == ')' && cnt > 0) cnt--;

            if(cnt > 0) ans += ch;
            
            if(ch == '(') cnt++;
        }

        return ans;
    }
};

// Approach:
//   1. Use a counter to track parentheses balance depth while traversing the string.
//   2. Increment the counter for opening parentheses and decrement for closing ones.
//   3. Skip the outermost opening parenthesis (when counter reaches 0 before increment).
//   4. Skip the outermost closing parenthesis (when counter drops to 0 after decrement).
//   5. Append all inner parentheses to the result string.

// Edge cases:
//   Empty string, single primitive pair, multiple concatenated primitives, unbalanced input

// TC: O(N)
// N => Length of the string, single pass through characters

// SC: O(N)
// N => Result string storage

// Mistakes:
//   Not decrementing the counter before checking whether to skip the outermost closing parenthesis

// Variants:
// Valid parenthesis string, minimum parentheses to add, valid parenthesis substring

int main(){
    return 0;
}
