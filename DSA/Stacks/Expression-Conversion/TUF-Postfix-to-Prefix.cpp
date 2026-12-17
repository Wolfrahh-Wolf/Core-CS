#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Postfix to Prefix | TUF |
// Link: https://takeuforward.org/strings/postfix-to-prefix-conversion/

// Pattern:
// Stack
// String Manipulation

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    string postToPre(string s){
        stack<string> st;

        for(int i = 0; i < s.size(); i++){
            char c = s[i];

            if(isalnum(c)) st.push(string(1, c));
            else{
                string op2 = st.top(); st.pop();
                string op1 = st.top(); st.pop();

                string exp = c + op1 + op2;
                st.push(exp);
            }
        }

        return st.top();
    }
};

// Approach:
//   1. Traverse the postfix expression from left to right
//   2. Push operands directly onto the stack
//   3. On operator, pop two operands and form prefix by placing operator before both
//   4. Return the final stack element as the prefix expression

// Edge cases:
//   single operand expression => pushed and returned directly

// TC: O(N)
// N => Length of the postfix expression; each character processed once

// SC: O(N)
// N => Stack storage for intermediate expressions

// Mistakes:
//   

// Variants:
// Handle multi-character operands with delimiters

int main(){
    
    return 0;
}
