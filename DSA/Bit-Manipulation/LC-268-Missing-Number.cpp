#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Missing Number | LC 268 | Medium
// Link: https://leetcode.com/problems/missing-number/

// Pattern:
// Bit Manipulation (XOR)

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();

        int missing = n; 

        for(int i = 0; i<n; i++){
            missing = missing ^ i ^ nums[i];
        }

        return missing;
    }
};

// Approach:
//   1. Initialize the missing number to n (the size of the array).
//   2. XOR the index i and the element nums[i] with the missing variable.
//   3. Identical values cancel out via XOR, leaving only the missing number.
//   4. Return the remaining value after processing all elements.

// Edge cases:
//   Missing first element, missing last element, single element array

// TC: O(N)
// N => Number of elements, single pass through the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not initializing missing to n when array is 0-indexed

// Variants:
// Find two missing numbers, find duplicate number, XOR pair problems

int main(){
    return 0;
}
