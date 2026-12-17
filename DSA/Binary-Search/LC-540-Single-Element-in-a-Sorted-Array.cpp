#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Single Element in a Sorted Array | LC 540 | Medium
// Link: https://leetcode.com/problems/single-element-in-a-sorted-array/

// Pattern:
// Binary Search
// Modified Binary Search

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int ans;

        int low = 1;
        int high = nums.size() - 2;

        if(nums.size() == 1) return nums[0];

        if(nums[0] != nums[low]) return nums[0];
        if(nums[high] != nums[nums.size() - 1]) return nums[nums.size() - 1];

        while(low <= high){
            int mid = low + ((high - low) / 2);

            if(nums[mid-1] != nums[mid] && nums[mid] != nums[mid+1]) return nums[mid];

            // If mid is at Even Pos
            if(mid % 2 == 0){ 
                if(nums[mid] == nums[mid+1]){
                    low = mid + 1;
                }
                else high = mid - 1;
                
            }
            else{
                if(nums[mid-1] == nums[mid]){
                    low = mid + 1;
                }
                else high = mid - 1;
            }
        }

        return -1;
    }
};

// Approach:
//   1. Check edge cases: single element, first or last element unique.
//   2. Use binary search on inner elements to find the non-duplicate.
//   3. Before the single element, pairs are at (even, odd) indices.
//   4. After the single element, pairs are at (odd, even) indices.
//   5. Use mid parity to decide which half contains the single element.

// Edge cases:
//   Single element array, single element at start or end

// TC: O(log N)
// N => Binary search halves the search space each step

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking parity of mid correctly for pair positioning

// Variants:
// Find element that appears once in sorted array, find missing number in sorted array

int main()
{
    // Main Function placeholder for testing
    return 0;
}
