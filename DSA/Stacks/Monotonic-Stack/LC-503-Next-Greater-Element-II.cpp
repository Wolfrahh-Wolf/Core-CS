#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Next Greater Element II | LC 503 | Medium
// Link: https://leetcode.com/problems/next-greater-element-ii/

// Pattern:
// Monotonic Stack
// Circular Array

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    vector<int> nextGreaterElements(vector<int> &nums) {
        int n = nums.size();
        vector<int> ans(n);

        stack< int> st;

        for(int i = 2 * n - 1; i >= 0; i--){
            while(!st.empty() && st.top() <= nums[i % n]){
                st.pop();
            }

            if(st.empty()) ans[i % n] = -1;
            else {
                ans[i % n] = st.top();
            }

            st.push(nums[i % n]);
        }

        return ans;
    }
};

// Approach:
//   1. Traverse the array twice from right to left simulating circular traversal
//   2. Maintain a decreasing stack storing potential next greater elements
//   3. Pop elements smaller than or equal to current since they cannot be answers
//   4. Stack top gives next greater; push current for future comparisons

// Edge cases:
//   all elements equal => no greater element exists, returns all -1

// TC: O(N)
// N => Number of elements; each element pushed and popped at most once

// SC: O(N)
// N => Stack storage in worst case

// Mistakes:
//   

// Variants:
// Concatenate array to itself and use single pass with modulo indexing

int main(){
    
    return 0;
}
