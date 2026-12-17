#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sort a Stack | TUF | Medium
// Link: https://www.naukri.com/code360/problems/sort-a-stack_630461

// Pattern:
// Recursive Insertion Sort (Stack Sorting)

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    void insert(stack<int> &st, int val){
        if(st.empty() || st.top() <= val){
            st.push(val);
            return;
        }

        int temp = st.top();
        st.pop();
        
        insert(st, val);

        st.push(temp);
    }

public:
    void sortStack(stack<int> &st) {
        if(!st.empty()){
            int val = st.top();
            st.pop();

            sortStack(st);

            insert(st, val);
        }
    }
};

// Approach:
//   1. Recursively extract all elements to the bottom of the stack (post-order).
//   2. For each extracted element, use insert() to place it in the correct sorted position.
//   3. insert() recursively digs down until finding the correct insertion point, then backtracks.
//   4. Final stack is sorted with largest on top (stack order).

// Edge cases:
//   Empty stack, single element, already sorted, reverse sorted

// TC: O(N^2)
// N => Each insert takes O(N) average, N elements
// SC: O(N)
// N => Recursion depth + temporary storage

// Mistakes:
//   Not extracting all elements before inserting back in sorted order

// Variants:
// Sort a queue, merge two sorted stacks, reverse a stack using recursion

int main()
{
    // Main Function placeholder for testing
    return 0;
}
