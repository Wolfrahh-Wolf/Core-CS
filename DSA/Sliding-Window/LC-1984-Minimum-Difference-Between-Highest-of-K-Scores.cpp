#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Difference Between Highest of K Scores | LC 1984 | Easy
// Link: https://leetcode.com/problems/minimum-difference-between-highest-of-k-scores-of-k-students/

// Pattern:
// Sorting
// Sliding Window Minimum Range

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int length = nums.size();

        if(k == 1) return 0;

        int minDiff = INT_MAX;

        for(int i = 0; i < length-k+1; i++){
            int low = nums[i];
            int high = nums[i+k-1];

            minDiff = min(minDiff, high-low);
        }

        return minDiff;
    }
};

// Approach:
//   1. Sort the array to bring close values together.
//   2. For k equals 1, the minimum difference is trivially 0.
//   3. Slide a window of size k over the sorted array.
//   4. For each window, compute the difference between maximum and minimum elements.
//   5. Track and return the global minimum difference across all valid windows.

// Edge cases:
//   k equals 1, array size equals k, already sorted array, reverse sorted array

// TC: O(N log N)
// N log N => Sorting the array
// N => Sliding window traversal

// SC: O(1)
// Constant extra space (in-place sort)

// Mistakes:
//   Not handling the edge case when k equals 1

// Variants:
// Kth largest difference, minimum range covering K elements

int main(){
    return 0;
}
