#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count All With Subsequences of Target Sum | TUF | Medium
// Link: https://www.naukri.com/code360/problems/count-all-with-subsequences_630456

// Pattern:
// Recursion (Pick / Not Pick Counting)

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    int func(int ind, int sum, vector<int> &nums) {
        if (sum == 0) return 1;
        if (sum < 0 || ind == nums.size()) return 0;

        return func(ind + 1, sum - nums[ind], nums) + func(ind + 1, sum, nums);
    }

public:
    int countSubsequenceWithTargetSum(vector<int>& nums, int target) {
        return func(0, target, nums);
    }
};

// Approach:
//   1. Use recursion to count subsequences with a given sum.
//   2. At each index, either include the current element (reduce the target) or exclude it.
//   3. If the sum becomes zero, count it as a valid subsequence (return 1).
//   4. If the sum becomes negative or index reaches the end, stop that path (return 0).
//   5. Sum the counts from both branches at each level.

// Edge cases:
//   Empty array, target equals zero, no valid subsequences, duplicate elements

// TC: O(2^N)
// N => Number of elements
// 2^N => Total subsequences explored
// SC: O(N)
// N => Recursive stack depth

// Mistakes:
//   Not counting base case when sum reaches zero exactly

// Variants:
// Find if subsequence with sum K exists, partition equal subset sum, target sum variations

int main()
{
    // Main Function placeholder for testing
    return 0;
}
