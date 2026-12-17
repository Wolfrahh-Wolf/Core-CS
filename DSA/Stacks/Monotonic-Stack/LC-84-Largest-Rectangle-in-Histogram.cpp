#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Largest Rectangle in Histogram | LC 84 | Hard
// Link: https://leetcode.com/problems/largest-rectangle-in-histogram/

// Pattern:
// Monotonic Stack
// Previous/Next Smaller Element

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    int largestRectangleArea(vector<int> &heights){
        int maxArea = 0;
        int area;
        int PSE;
        int NSE;

        int n = heights.size();

        stack<int> st;

        for(int i = 0 ; i < n; i++){
            int elem = heights[i];

            while(!st.empty() && heights[st.top()] >= elem){
                int idx = st.top(); st.pop();

                PSE = st.empty() ? -1 : st.top();
                NSE = i;

                area = heights[idx] * (NSE - PSE - 1);

                maxArea = max(maxArea, area);
            }

            st.push(i);

        }

        while(!st.empty()){
            int idx = st.top(); st.pop();

            PSE = st.empty() ? -1 : st.top();
            NSE = n;

            area = heights[idx] * (NSE - PSE - 1);

            maxArea = max(maxArea, area);
        }

        return maxArea;
    }
};

// Approach:
//   1. Initialize maxArea=0 and an empty index stack tracking increasing bars
//   2. For each bar, pop while heights[top] >= current, compute area with NSE-PSE-1
//   3. Push current index onto the monotonic increasing stack
//   4. Drain remaining stack with NSE=n, compute final areas
//   5. Return maxArea across all popped bars

// Edge cases:
//   

// TC: O(N)
// N => Each index pushed and popped at most once

// SC: O(N)
// N => Stack stores indices in the worst case

// Mistakes:
//   

// Variants:
// Precompute PSE and NSE arrays separately, then compute max area
// Use a sentinel bar of height 0 at the end to avoid the drain loop

int main(){
    
    return 0;
}
