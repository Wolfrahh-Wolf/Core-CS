#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Expression Add Operators | LC 282 | Hard
// Link: https://leetcode.com/problems/expression-add-operators/

// Pattern:
// Backtracking
// Expression Evaluation Optimization

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    void backtrack(string &num, long long target, int pos, long long currEval,
            long long last, string &expr, vector<string> &ans){

        int n = num.size();

        if(pos == n){
            if(currEval == target)
                ans.push_back(expr);

            return;
        }

        long long currNo = 0;
        int exprLen = expr.size();

        for(int end = pos; end < n; ++end){
            if(end > pos && num[pos] == '0') break;

            currNo = currNo * 10 + (num[end] - '0');

            string part = num.substr(pos, end - pos + 1);
            
            if(pos == 0){
                expr.append(part);
                backtrack(num, target, end + 1, currNo, currNo, expr, ans);
                expr.erase(exprLen);
            }
            else{
                expr.push_back('+');
                expr.append(part);
                backtrack(num, target, end + 1, currEval + currNo, currNo, expr, ans);
                expr.erase(exprLen);

                expr.push_back('-');
                expr.append(part);
                backtrack(num, target, end + 1, currEval - currNo, -currNo, expr, ans);
                expr.erase(exprLen);

                expr.push_back('*');
                expr.append(part);
                backtrack(num, target, end + 1, currEval - last + last * currNo, last * currNo, expr, ans);
                expr.erase(exprLen);

            }
        }
    }

public:
    vector<string> addOperators(string s, int target){
        vector<string> ans;

        if(s.empty()) return ans;

        string expr;
        
        backtrack(s, target, 0, 0LL, 0LL, expr, ans);
        
        return ans;
    }
};

// Approach:
//   1. Generate all possible expressions by inserting +, -, and * between digits.
//   2. Build numbers incrementally while avoiding leading zeros.
//   3. Track current evaluated value and previous operand during recursion.
//   4. Handle multiplication precedence without re-evaluating the expression.
//   5. When the full string is processed, store expressions equal to the target.

// Edge cases:
//   Empty string, single digit, target equals zero, leading zeros in input

// TC: O(4^N)
// 4^N => Possible partitions and operator insertions
// N => Length of the string

// SC: O(N)
// N => Recursive stack + expression construction

// Mistakes:
//   Not handling multiplication precedence with previous operand tracking

// Variants:
// Calculate minimum difference target, add operators with parentheses, evaluate expression

int main()
{
    // Main Function placeholder for testing
    return 0;
}
