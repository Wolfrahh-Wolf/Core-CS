#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Next Permutation | LC 31 | Medium
// Link: https://leetcode.com/problems/next-permutation/

// Pattern:
// Next Lexicographical Permutation

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int ind = -1;
        int n = nums.size();

        for(int i = n - 2; i >= 0; i--){
            if(nums[i] < nums[i+1]){ // NOTE:
                ind = i;
                break;
            }
        }

        // Edge Case: When the given Array is in Descending Order
        if(ind == -1){
            reverse(nums.begin(), nums.end());
            return;
        }

        for(int i = n - 1; i > ind; i--){
            if(nums[i] > nums[ind]){ // NOTE
                swap(nums[i], nums[ind]);
                break;
            }
        }

        reverse(nums.begin() + ind + 1, nums.end());
        return;
    }
};

// Approach:
//   1. Scan right to left to find the first index where nums[i] < nums[i+1].
//   2. If no such index, reverse entire array (largest to smallest).
//   3. Find rightmost element greater than nums[ind] and swap.
//   4. Reverse the suffix after ind to get the smallest permutation.
//   5. Result is the next lexicographical permutation.

// Edge cases:
//   

// TC: O(N)
// N => Length of the array, single pass for each step

// SC: O(1)
// In-place modification of the array

// Mistakes:
//   

// Variants:
// Previous permutation, k-th permutation

int main(){
    
    return 0;
}
