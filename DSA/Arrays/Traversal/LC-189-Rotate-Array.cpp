#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Rotate Array | LC 189 | Medium
// Link: https://leetcode.com/problems/rotate-array/

// Pattern:
// Reversal Algorithm
// Array Manipulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    void rotate(vector<int>& nums, int k){
        k = k % nums.size();

        reverse((nums.end() - k), nums.end());
        reverse(nums.begin(), (nums.end() - k));
        
        reverse(nums.begin(), nums.end());
    }
};

// Approach:
//   1. Normalize k to handle cases where k > n.
//   2. Reverse the last k elements.
//   3. Reverse the first n - k elements.
//   4. Reverse the entire array to get the rotated result.

// Edge cases:
//   k equals array length, k greater than array length, single element

// TC: O(N)
// N => Three reversals each taking linear time

// SC: O(1)
// In-place modification, no extra storage

// Mistakes:
//   Not normalizing k with modulo before use

// Variants:
// Rotate array left by k positions, rotate matrix by 90 degrees

int main()
{
    // Main Function placeholder for testing
    return 0;
}
