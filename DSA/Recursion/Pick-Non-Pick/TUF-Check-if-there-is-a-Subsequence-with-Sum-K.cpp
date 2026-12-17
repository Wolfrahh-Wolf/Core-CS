#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Check If There Is a Subsequence with Sum K | TUF | Medium
// Link: https://www.naukri.com/code360/problems/check-if-there-is-a-subsequence-with-sum-k_630447

// Pattern:
// Recursion (Pick / Not Pick)

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    bool func(int ind, int sum, std::vector<int> &nums){
        if (ind == nums.size()) {
            return sum == 0;
        }
        
        return func(ind + 1, sum - nums[ind], nums) || func(ind + 1, sum, nums);
    }

public:
    bool checkSubsequenceSum(std::vector<int>& nums, int target) {
        return func(0, target, nums);
    }
};

// Approach:
//   1. Use recursion to check if any subsequence sums to the target.
//   2. At each index, either include the current element (reduce the target) or exclude it.
//   3. When the index reaches the end, verify if the sum is zero.
//   4. Use short-circuiting to stop early when a valid subsequence is found.

// Edge cases:
//   Empty array, target equals zero, single element, no valid subsequence

// TC: O(2^N)
// 2^N => Total subsequences explored
// SC: O(N)
// N => Recursive stack depth

// Mistakes:
//   Not handling the base case where index reaches array end

// Variants:
// Count subsequences with sum K, find subsequence with sum K, partition equal subset sum

int main()
{
    // Main Function placeholder for testing
    return 0;
}
