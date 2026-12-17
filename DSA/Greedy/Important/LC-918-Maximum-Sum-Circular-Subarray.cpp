#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Sum Circular Subarray | LC 918 | Medium
// Link: https://leetcode.com/problems/maximum-sum-circular-subarray/

// Pattern:
// Kadane's Algorithm
// Prefix/Suffix Insight

// Confidence:
// Revised:

// Intuition:
//   The maximum circular subarray sum is either the normal Kadane's
//   maximum (non-circular) or the total sum minus the minimum subarray
//   sum (wrapping around). The formula: [MAX PREFIX] + [MAX SUFFIX]
//   = TOTAL - [MIN SUBARRAY] in the middle.

class Solution{
private:
    int maxSum(vector<int>& nums, int& n){
        int maxi = INT_MIN;
        int sum = 0;

        for(int i = 0; i < n; i++){
            sum += nums[i];
            maxi = max(sum, maxi);

            if(sum < 0) sum = 0;
        }

        return maxi;
    }

    int minSum(vector<int>& nums, int& n){
        int mini = INT_MAX;
        int sum = 0;

        for(int i = 0; i < n; i++){
            sum += nums[i];
            mini = min(sum, mini);

            if(sum > 0) sum = 0;
        }

        return mini;
    }

public:
    int maxSubarraySumCircular(vector<int>& nums){
        int n = nums.size();

        int maxxSum = maxSum(nums, n);
        int minnSum = minSum(nums, n);

        int totalSum = accumulate(nums.begin(), nums.end(), 0);

        if(maxxSum < 0) return maxxSum;
        return max(maxxSum, totalSum - minnSum);
    }
};

// Approach:
//   1. Run Kadane's to find both max and min subarray sums.
//   2. Compute total sum of the array.
//   3. Circular max is totalSum minus min subarray sum (removes middle, keeps ends).
//   4. Return max of normal maxSum and circular max, or maxSum if all negative.

// Edge cases:
//   All elements negative => totalSum - minSum is 0 (empty subarray), return maxSum directly

// TC: O(N)
// N => Three passes through the array: maxKadane, minKadane, accumulate

// SC: O(1)
// Constant number of integer variables

// Mistakes:
//   Not handling the all-negative case, where totalSum - minSum would be 0 and incorrectly return non-circular max

// Variants:
// Concatenate array to itself and use sliding window of size n, maximum circular subarray with constraints

int main(){

    return 0;
}
