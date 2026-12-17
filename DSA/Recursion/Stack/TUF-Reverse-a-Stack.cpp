#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Reverse a Stack | TUF | Medium
// Link: https://takeuforward.org/data-structures/reverse-a-stack/

// Pattern:
// Recursion
// Stack Manipulation
// Postorder Traversal

// Confidence:
// Revised:

// Intuition:
//

class Solution {
private:
    void insertAtBottom(stack<int> &st, int x){
        if(st.empty()){
            st.push(x);
            return;
        }

        int top = st.top();
        st.pop();

        insertAtBottom(st, x);

        st.push(top);
        
    }
public:
    void reverseStack(stack<int> &st){
        if(st.empty()) return;

        int top = st.top();
        st.pop();

        reverseStack(st);
        
        insertAtBottom(st, top);
    }
};

// Approach:
//   1. Remove top element and recursively reverse the remaining stack
//   2. While returning from recursion, insert each removed element at bottom
//   3. Use helper function to dig to bottom and re-insert elements in reverse order
//   4. Stack is fully reversed when all elements are re-inserted

// Edge cases:
//   empty or single-element stack => already reversed, returns immediately

// TC: O(N^2)
// N => Number of elements; insertAtBottom takes O(N) for each of N elements

// SC: O(N)
// N => Recursive stack depth

// Mistakes:
//

// Variants:
// Use iterative approach with auxiliary stack for clarity

int main(){
    // Main Function placeholder for testing
    return 0;
}
