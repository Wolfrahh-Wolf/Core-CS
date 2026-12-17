#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Valid Parenthesis | LC 20 | Easy
// Link: https://leetcode.com/problems/valid-parentheses/

// Pattern:
// Stack
// Bracket Matching

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    bool isValid(string s){
        stack<char> st;

        for(char ch : s){

            if(ch == '(' || ch == '{' || ch == '['){
                st.push(ch);
            }
            else{
                if(st.empty()) return false;

                char top = st.top();
                st.pop();

                if( (ch == ')' && top != '(') ||
                    (ch == '}' && top != '{') ||
                    (ch == ']' && top != '[') )

                    return false;
            }
        }

        return st.empty();
    }
};

// Approach:
//   1. Traverse the string character by character.
//   2. Push opening brackets onto the stack.
//   3. For each closing bracket, check if it matches the stack top.
//   4. If mismatch or empty stack, return false immediately.
//   5. After traversal, return true only if stack is empty.

// Edge cases:
//   Empty string, odd-length string, single bracket

// TC: O(N)
// N => Length of the string for single pass

// SC: O(N)
// N => Stack storage in worst case (all opening brackets)

// Mistakes:
//   Not checking if stack is empty before popping on closing bracket

// Variants:
// Valid parentheses with additional characters, nested bracket depth

int main()
{
    // Main Function placeholder for testing
    return 0;
}
