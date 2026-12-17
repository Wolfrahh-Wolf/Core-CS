#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Next Smaller Element | TUF | Medium
// Link: https://www.naukri.com/code360/problems/next-smaller-element_630466

// Pattern:
// Monotonic Stack (Increasing Stack)

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    vector<int> nextSmallerElements(const vector<int>& arr){
        int n = arr.size();

        vector<int> ans(n, -1);

        stack<int> st;

        for(int i = n - 1; i >= 0; i--){
            while(!st.empty() && st.top() >= arr[i]) st.pop();

            if(!st.empty()) ans[i] = st.top();

            st.push(arr[i]);
        }

        return ans;
    }
};

// Approach:
//   1. Traverse the array from right to left.
//   2. Maintain a monotonic increasing stack containing potential next smaller elements.
//   3. Remove all elements greater than or equal to the current element since they cannot serve as the next smaller.
//   4. If the stack is not empty, the top element is the next smaller element for the current position.
//   5. Push the current element into the stack and continue.

// Edge cases:
//   Single element, all increasing, all decreasing, all equal elements

// TC: O(N)
// N => Array size
// Each element is pushed and popped at most once

// SC: O(N)
// N => Stack storage in the worst case

// Mistakes:
//   Not popping elements >= current when looking for strictly smaller element

// Variants:
// Next greater element, previous smaller/greater element, largest rectangle

int main(){
    // Main Function placeholder for testing
    return 0;
}
