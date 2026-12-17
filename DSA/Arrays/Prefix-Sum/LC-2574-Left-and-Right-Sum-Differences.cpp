#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Left and Right Sum Differences | LC 2574 | Easy
// Link: https://leetcode.com/problems/left-and-right-sum-differences/

// Pattern:
// Prefix Sum

// Confidence:
// Revised:

// Intuition:
//   Compute the total sum as the initial right sum. Traverse once,
//   removing each element from the right sum and adding it to the
//   left sum. Record the absolute difference at each index.

class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();

        vector<int> ans(n);

        int rightSum = 0;

        for(int num : nums)
            rightSum += num;

        int leftSum = 0;

        for(int i = 0; i < n; i++){
            rightSum -= nums[i];

            ans[i] = abs(leftSum - rightSum);

            leftSum += nums[i];
        }

        return ans;
    }
};

// Approach:
//   1. Compute the total sum of the array as the initial right sum.
//   2. Initialize left sum to 0.
//   3. For each index, remove the current element from right sum, record the difference, and add to left sum.
//   4. Store the absolute difference of left and right sums.
//   5. Return the result array.

// Edge cases:
//   Single element, all zeros, two elements, large positive values, large negative values

// TC: O(N)
// N => Length of the array

// SC: O(1)
// Excluding the output array

// Mistakes:
//   Not updating left and right sums correctly in each iteration

// Variants:
// Prefix sum difference, split array with equal sum, minimum difference between groups

int main(){
    // Main Function placeholder for testing
    return 0;
}
