#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sliding Window Maximum | LC 239 | Hard
// Link: https://leetcode.com/problems/sliding-window-maximum/

// Pattern:
// Monotonic Deque
// Sliding Window

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    vector<int> maxSlidingWindow(vector<int> &nums, int k){
        int n = nums.size();
        vector<int> ans;

        deque<int> dq;

        for(int i = 0; i < n; i++){
            if(!dq.empty() && dq.front() <= (i - k)) dq.pop_front();

            while(!dq.empty() && nums[dq.back()] <= nums[i]) dq.pop_back();

            dq.push_back(i);

            if(i >= (k - 1)) ans.push_back(nums[dq.front()]);
        }

        return ans;
    }
};

// Approach:
//   1. Initialize an empty deque of indices and an answer array
//   2. For each element, remove out-of-window indices from the front
//   3. Pop back while nums[back] <= current, maintaining decreasing order
//   4. Push current index, record deque front as max once first window is full

// Edge cases:
//   

// TC: O(N)
// N => Each index pushed and popped at most once across all windows

// SC: O(K)
// K => Deque stores at most k indices per window

// Mistakes:
//   

// Variants:
// Use a multiset or max-heap with lazy deletion

int main(){
    
    return 0;
}
