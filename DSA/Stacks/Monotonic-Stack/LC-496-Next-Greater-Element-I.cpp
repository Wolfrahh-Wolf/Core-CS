#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Next Greater Element I | LC 496 | Easy
// Link: https://leetcode.com/problems/next-greater-element-i/

// Pattern:
// Monotonic Stack
// Hashing

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();

        unordered_map<int, int> nextGreater;
        stack<int> st;

        for(int i = n - 1; i >= 0; i--){
            while(!st.empty() && st.top() <= nums2[i]){
                st.pop();
            }

            if(st.empty()){
                nextGreater[nums2[i]] = -1;
            }
            else{
                nextGreater[nums2[i]] = st.top();
            }

            st.push(nums2[i]);
        }

        vector<int> ans;

        for(int i = 0; i < nums1.size(); i++){
            ans.push_back(nextGreater[nums1[i]]);
        }

        return ans;
    }
};

// Approach:
//   1. Traverse nums2 right to left maintaining a decreasing monotonic stack
//   2. Pop smaller elements since they cannot be the next greater for current
//   3. Map each element to its next greater using the stack top or -1
//   4. Build the result for nums1 using the precomputed hash map

// Edge cases:
//   no greater element for any nums2 element => returns -1 for all nums1 elements

// TC: O(N + M)
// N => Size of nums2; each element pushed and popped at most once
// M => Size of nums1; direct hash map lookups

// SC: O(N)
// N => Stack plus hash map storage for nums2 elements

// Mistakes:
//   

// Variants:
// Use binary search on sorted stack for offline queries

int main(){
    
    return 0;
}
