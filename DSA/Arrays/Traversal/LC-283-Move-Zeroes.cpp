#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Move Zeroes | LC 283 | Easy
// Link: https://leetcode.com/problems/move-all-zeroes-to-end-of-an-array/

// Pattern:
// Two-Pointer Approach
// In-Place Partitioning

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int prevZero = -1; 
        int n = nums.size();
    
        for(int i = 0; i < n; i++){
            if(nums[i] == 0){
                prevZero = i;
                break;
            }
        }

        if(prevZero == -1) return;

        for(int i = prevZero+1; i < n; i++){
            if(nums[i] != 0){
                swap(nums[i], nums[prevZero]);
                prevZero++;
            }
        }
        return;
    }
};

// Approach:
//   1. Find the first occurrence of zero in the array.
//   2. If no zero exists, the array is already valid.
//   3. For each non-zero element after the first zero, swap it with the zero.
//   4. Advance the zero position after each swap.
//   5. All non-zeros are pushed forward, all zeros end up at the end.

// Edge cases:
//   No zeros, all zeros, already valid array, single element

// TC: O(N)
// N => Single pass through the array for finding and swapping

// SC: O(1)
// In-place modification, no extra storage

// Mistakes:
//   Using extra space to collect non-zeros instead of in-place swap

// Variants:
// Move all negatives to one side, partition array by sign

int main()
{
    // Main Function placeholder for testing
    return 0;
}
