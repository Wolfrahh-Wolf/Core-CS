#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Daily Temperatures | LC 739 | Medium
// Link: https://leetcode.com/problems/daily-temperatures/

// Pattern:
// Monotonic Stack
// Next Greater Element

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures){
        int n = temperatures.size();

        vector<int> ans(n, 0);
        stack<int> st;

        for(int i = 0; i < n; i++){
            while(!st.empty() && temperatures[i] > temperatures[st.top()]){
                int prev = st.top();
                st.pop();

                ans[prev] = i - prev;
            }

            st.push(i);
        }

        return ans;      
    }
};

// Approach:
//   1. Initialize ans array with zeros and an empty index stack
//   2. For each day, pop while current temp > stack top temp, store day diff
//   3. Push current index onto the monotonic decreasing stack
//   4. Return ans array, remaining stack indices keep their default 0

// Edge cases:
//   

// TC: O(N)
// N => Each index pushed and popped at most once

// SC: O(N)
// N => Answer array plus stack storage

// Mistakes:
//   

// Variants:
// Process array right-to-left with a decreasing stack
// Store values in stack instead of indices

int main(){
    
    return 0;
}
