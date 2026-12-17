#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Subarrays With Sum | LC 930 | Medium
// Link: https://leetcode.com/problems/binary-subarrays-with-sum/

// Pattern:
// Sliding Window
// At Most K Concept

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
private: 
    int atMost(vector<int>& nums, int goal){
        if(goal < 0) return 0;

        int n = nums.size();

        int cnt = 0;
        int sum = 0;

        int l = 0;
        int r = 0;

        while(r < n){
            if(nums[r]) sum++;

            while(sum > goal){
                if(nums[l]) sum--;
                l++;
            }

            if(sum <= goal) cnt += (r - l + 1);

            r++;
        }

        return cnt;
    }

public:
    int numSubarraysWithSum(vector<int>& nums, int goal){
        return atMost(nums, goal) - atMost(nums, goal - 1);
        // NOTE: At Most Concept
        // Use the atMost Intuition, when we eed to find
        // A Exact Goal by both expanding and shrinking
    }
};

// Approach:
//   1. Implement atMost helper to count subarrays with sum <= goal
//   2. Expand right pointer while tracking current window sum
//   3. Shrink from left whenever sum exceeds the goal
//   4. Exact goal count equals atMost(goal) - atMost(goal - 1)

// Edge cases:
//   goal < 0 => atMost returns 0 for both calls, result is 0

// TC: O(N)
// N => Two sliding window passes: atMost(goal) and atMost(goal - 1)

// SC: O(1)
// C => Constant variables for pointers, sum, and counter

// Mistakes:
//   

// Variants:
// Use prefix sum with hash map for general array (not just binary)

int main(){
    
    return 0;
}
