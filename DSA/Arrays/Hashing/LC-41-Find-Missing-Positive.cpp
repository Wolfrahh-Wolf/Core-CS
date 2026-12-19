#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: First Missing Positive | LC 41 | Hard
// Link: https://leetcode.com/problems/first-missing-positive/

// Pattern:
// Cyclic Sort
// In-place Permutation

// Confidence:
// Revised:

// Intuition:
// Place Every Element at its Correct Place

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();

        // Place each number in its correct position: x → index (x-1)
        for(int i = 0; i < n; i++){
            // NOTE: While Loop
            while(nums[i] > 0 && nums[i] <= n && nums[i] != nums[nums[i] - 1]){
                // nums[i] != nums[nums[i] - 1] ==> Check Not in Correct Position
                // Correct Position of Value "X" will be at Index "X-1"
                swap(nums[i], nums[nums[i] - 1]);
            }
        }

        // If nums[i] != nums[nums[i] - 1] then, misssing = i + 1
        for(int i = 0; i < n; i++) {
            if(nums[i] != i + 1) return i + 1;
        }

        // If all 1..n are present, answer is n+1
        return n + 1;
    }
};

// Approach:
//   1. Use cyclic sort to place each number x (1 <= x <= n) at index x-1.
//   2. Swap each element to its correct position while it's in valid range.
//   3. After sorting, scan for the first index where nums[i] != i + 1.
//   4. That index + 1 is the first missing positive number.
//   5. If all positions are correct, the answer is n + 1.

// Edge cases:
//   Array with all negatives, array with all same values, complete 1..n range

// TC: O(N)
// N => Each element swapped at most once to correct position

// SC: O(1)
// In-place modification, no extra storage

// Mistakes:
//   Infinite loop when swapping same values at both positions

// Variants:
// Find all missing numbers, find all duplicates in array

int main(){
    
    return 0;
}
