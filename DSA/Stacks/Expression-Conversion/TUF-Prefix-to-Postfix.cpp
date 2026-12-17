#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Prefix to Postfix | TUF |
// Link: https://takeuforward.org/strings/prefix-to-postfix-conversion/

// Pattern:
// Stack
// String Manipulation

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    string prefixToPostfix(const string& s){
        stack<string> st;

        for(int i = s.size() - 1; i >= 0; i--){
            char c = s[i];

            if(isalnum(c)) st.push(string(1, c));
            else{
                string op1 = st.top(); st.pop();
                string op2 = st.top(); st.pop();

                string exp =  op1 +  op2 + c;
                st.push(exp);
            }
        }

        return st.top();
    }
};

// Approach:
//   1. Traverse the prefix expression from right to left
//   2. Push operands directly onto the stack
//   3. On operator, pop two operands and form postfix by placing operator after both
//   4. Return the final stack element as the postfix expression

// Edge cases:
//   single operand expression => pushed and returned directly

// TC: O(N)
// N => Length of the prefix expression; each character processed once

// SC: O(N)
// N => Stack storage for intermediate expressions

// Mistakes:
//   

// Variants:
// Handle multi-character operands with delimiters

int main(){
    
    return 0;
}
