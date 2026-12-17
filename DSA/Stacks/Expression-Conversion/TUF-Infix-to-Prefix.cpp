#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Infix to Prefix | TUF |
// Link: https://takeuforward.org/strings/infix-to-prefix-conversion/

// Pattern:
// Stack
// Operator Precedence
// String Reversal

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
private: 
    int precedence(char op){
        if(op == '^') return 3;
        else if(op == '*' || op =='/') return 2;
        else if(op == '+' || op =='-') return 1;
    }

    bool isOperator(char op){
        return (op == '+' || op == '-' || op == '*' || op == '/' || op == '^');
    }

    void swapParenthesis(string& s){
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '(') s[i] = ')';
            else if(s[i] == ')') s[i] = '(';
        }
    }

    string infixToPostfix(string& s){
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
                // NOTE: Associativity changes since reversed
                while(!st.empty() && st.top() != '(' &&
                    (precedence(st.top()) > precedence(c))){ 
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

public:
    string infixToPrefix(const string& s){
        string ans = s;

        reverse(ans.begin(), ans.end());
        swapParenthesis(ans);

        ans = infixToPostfix(ans);

        reverse(ans.begin(), ans.end());

        return ans;
    }
};

// Approach:
//   1. Reverse the infix expression and swap '(' with ')'
//   2. Convert the modified expression to postfix using precedence rules
//   3. Handle equal precedence carefully since associativity flips after reversal
//   4. Reverse the generated postfix to obtain the final prefix notation

// Edge cases:
//   single character expression => reversed and returned as-is

// TC: O(N)
// N => Length of the expression; each character processed a constant number of times

// SC: O(N)
// N => Stack storage plus output string

// Mistakes:
//   

// Variants:
// Use two stacks (operands and operators) for direct conversion without reversal

int main(){
    
    return 0;
}
