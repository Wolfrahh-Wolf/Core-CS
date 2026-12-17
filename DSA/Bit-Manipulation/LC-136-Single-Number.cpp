#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Single Number | LC 136 | Easy
// Link: https://leetcode.com/problems/single-number/

// Pattern:
// XOR Properties

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int singleNumber(vector<int>& nums){
        int xorr = 0;

        for(int i = 0; i<nums.size(); i++){
            xorr = xorr ^ nums[i];
        }

        return xorr;
    }
};

// Approach:
//   1. Initialize XOR accumulator to 0.
//   2. XOR all elements in the array sequentially.
//   3. Pairs cancel out (x ^ x = 0), leaving the single element.
//   4. Return the remaining XOR result.

// Edge cases:
//   Single element array, all elements appearing twice

// TC: O(N)
// N => Number of elements for single traversal

// SC: O(1)
// Constant extra space for XOR accumulator

// Mistakes:
//   XOR only works when exactly one element appears once and others appear twice

// Variants:
// Single Number II, Single Number III

int main()
{
    return 0;
}
