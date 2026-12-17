#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Evaluate Reverse Polish Notation | LC 150 | Medium
// Link: https://leetcode.com/problems/evaluate-reverse-polish-notation/

// Pattern:
// Stack
// Expression Evaluation

// Confidence:
// Revised:

// Intuition:

class Solution{
private:
    bool isOperator(string str){
        if(str == "+" ||
           str == "-" ||
           str == "*" ||
           str == "/") return true;

        return false;
    }

public:
    int evalRPN(vector<string>& tokens){
        stack<int> st;

        for(string tok : tokens){
            if(isOperator(tok)){
                int op2 = st.top(); st.pop();
                int op1 = st.top(); st.pop();

                if(tok == "+")      st.push(op1 + op2);
                else if(tok == "-") st.push(op1 - op2);
                else if(tok == "*") st.push(op1 * op2);
                else                st.push(op1 / op2);
            }

            else st.push(stoi(tok));
        }

        return st.top();
    }
};

// Approach:
//   1. Traverse the postfix expression token by token.
//   2. Push operands into the stack.
//   3. For every operator, pop the top two operands, perform the operation, and push the result back.
//   4. Continue until all tokens are processed.
//   5. The final stack element represents the answer.

// Edge cases:
//   Single operand, division by zero, negative results

// TC: O(N)
// N => Number of tokens
// Each token is processed once

// SC: O(N)
// N => Stack storage in worst case

// Mistakes:
//   Popping operands in wrong order for subtraction and division

// Variants:
// Infix to postfix conversion, infix to prefix, basic calculator

int main(){
    // Main Function placeholder for testing
    return 0;
}
