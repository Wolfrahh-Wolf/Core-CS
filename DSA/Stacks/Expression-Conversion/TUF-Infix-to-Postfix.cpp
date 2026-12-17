#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Infix to Postfix | TUF |
// Link: https://takeuforward.org/strings/infix-to-postfix-conversion/

// Pattern:
// Stack
// Operator Precedence

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
private: 
    int precedence(char op){
        if(op == '^') return 3;
        else if(op == '*' || op =='/') return 2;
        else if(op == '+' || op =='-') return 1;
    }

    bool isOperator(char op){
        return (op == '+' || op == '-' || op == '*' || op == '/' || op == '^');
    }

    bool isLeftAssociative(char op){
        return op != '^';
    }

public:
    string infixToPostfix(string s){
        string ans = "";
        stack<char> st;

        for(char c : s){
            if(isalnum(c)) ans += c;
            
            else if(c == '(') st.push(c);

            else if(c == ')'){
                while(!st.empty() && st.top() != '('){
                    ans += st.top();
                    st.pop();
                }
                st.pop();
            }

            else if(isOperator(c)){
                while(!st.empty() && st.top() != '(' &&
                    (precedence(st.top()) > precedence(c) ||
                    (precedence(st.top()) ==  precedence(c) && isLeftAssociative(c)))){
                        ans += st.top();
                        st.pop();
                }
                st.push(c);
            }
        }

        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        return ans;
    }
};

// Approach:
//   1. Traverse the infix expression character by character
//   2. Append operands directly to the postfix output string
//   3. Push '(' onto stack; on ')' pop until '(' is found
//   4. For operators, pop higher precedence (or equal for left-associative) before pushing

// Edge cases:
//   single character expression => returned as-is without any stack operations

// TC: O(N)
// N => Length of the expression; each character pushed and popped at most once

// SC: O(N)
// N => Stack storage in worst case

// Mistakes:
//   

// Variants:
// Extend to handle multi-digit numbers and whitespace

int main(){
    
    return 0;
}
