#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Subarray | LC 53 | Medium
// Link: https://leetcode.com/problems/maximum-subarray/

// Pattern:
// Kadane's Algorithm

// Confidence:
// Revised:

// Intuition:
//   Maintain a running sum and track the maximum subarray sum.
//   When the running sum becomes negative, reset it to 0 since a
//   negative prefix can only decrease future sums.

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxi = INT_MIN;
        int sum = 0;

        for(int i = 0; i<nums.size(); i++){
            sum += nums[i];
            maxi = max(sum, maxi);

            if(sum < 0) sum = 0;
        }

        return maxi;
    }
};

// Approach:
//   1. Initialize maximum sum to INT_MIN and running sum to 0.
//   2. For each element, add to the running sum and update the maximum.
//   3. If the running sum becomes negative, reset it to 0.
//   4. Return the maximum subarray sum found.

// Edge cases:
//   All negative numbers, single element, mixed positive and negative, all positive, two elements

// TC: O(N)
// N => Length of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Initializing maximum to 0 instead of INT_MIN, which fails for all-negative arrays

// Variants:
// Circular maximum subarray, maximum product subarray, maximum sum circular subarray, minimum subarray sum

int main(){
    // Main Function placeholder for testing
    return 0;
}
