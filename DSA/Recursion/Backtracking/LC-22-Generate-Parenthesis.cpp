#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Generate Parentheses | LC 22 | Medium
// Link: https://leetcode.com/problems/generate-parentheses/

// Pattern:
// Backtracking
// Recursion
// String Building

// Confidence:
// Revised:

// Intuition:
//

class Solution {
private:
    void genParenthesis(int ind, string strr, int open, int close, vector<string> &ans, int n){
        if(open + close == 2*n && open == close){
            ans.push_back(strr);
            return;
        }

        if(open < n)     genParenthesis(ind+1, strr + "(", open + 1, close, ans, n);
        if(open > close) genParenthesis(ind+1, strr + ")", open, close + 1, ans, n);
    }

public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;

        genParenthesis(1, "", 0, 0, ans, n);

        return ans;
    }
};

// Approach:
//   1. Build valid parentheses strings character by character
//   2. Add '(' only if open count is less than n
//   3. Add ')' only if open count exceeds close count
//   4. When length reaches 2*n with balanced brackets, store the result

// Edge cases:
//   n == 0 => returns empty result vector

// TC: O(4^N / sqrt(N))
// N => Catalan number of valid combinations

// SC: O(N)
// N => Recursive stack depth for 2*n length strings

// Mistakes:
//

// Variants:
// Use dynamic programming with memoization to avoid recomputation

int main(){
    // Main Function placeholder for testing
    return 0;
}
