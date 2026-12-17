#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Next Permutation | LC 36 | Medium
// Link: https://leetcode.com/problems/next-permutation/

// Pattern:
// In-Place Permutation
// Two-Pointer Search

// Confidence:
// Revised:

// Intuition:
//   Find the rightmost ascending pair, swap with the next greater
//   element from the right, then reverse the suffix to get the
//   lexicographically next permutation in O(N) time.

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int ind = -1;
        int n = nums.size();

        for(int i = n-2; i>=0; i--){
            if(nums[i]  < nums[i+1]){
                ind = i;
                break;
            }
        }

        if(ind == -1){
            reverse(nums.begin(), nums.end());
            return;
        }

        for(int i = n-1; i>ind; i--){
            if(nums[i] > nums[ind]){
                swap(nums[i], nums[ind]);
                break;
            }
        }

        reverse(nums.begin() + ind + 1, nums.end());
        return;
    }
};

// Approach:
//   1. Find the rightmost index where nums[i] < nums[i+1].
//   2. If no such index exists, the array is in descending order; reverse it to get the smallest permutation.
//   3. Otherwise, find the rightmost element greater than nums[ind] and swap.
//   4. Reverse the suffix after ind to get the next permutation.
//   5. Modify the array in-place.

// Edge cases:
//   Already the largest permutation, already the smallest, single element, two elements, all same elements, strictly increasing, strictly decreasing

// TC: O(N)
// N => Length of the array

// SC: O(1)
// In-place modification

// Mistakes:
//   Not reversing the suffix after swapping, which would not give the correct next permutation
//   Not handling the case where the array is in descending order

// Variants:
// K-th permutation, previous permutation, lexicographic ordering, next higher number with same digits
