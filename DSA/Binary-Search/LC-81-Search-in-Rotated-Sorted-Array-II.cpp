#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Search in Rotated Sorted Array II | LC 81 | Medium
// Link: https://leetcode.com/problems/search-in-rotated-sorted-array-ii/

// Pattern:
// Binary Search on Index
// Handle Duplicates

// Confidence:
// Revised:

// Intuition:
//   This is the duplicate version of LC-33. When elements at low,
//   mid, and high are all equal, we can't determine which half is
//   sorted, so we narrow both ends by one and continue searching.

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;

        while(low <= high){
            int mid = low + (high - low) / 2;

            if(nums[mid] == target) return true;

            // Edge Case: When all pointers point to same value due to duplicates
            if(nums[low] == nums[mid] && nums[mid] == nums[high]){
                low++;
                high--;
                continue;
            }

            // If Left Half is Sorted
            if(nums[low] <= nums[mid]){
                if(nums[low] <= target && target <= nums[mid]){
                    high = mid - 1;
                }
                else low = mid + 1;
                    
            }
            // If Right Half is Sorted
            else{
                if(nums[mid] <= target && target <= nums[high]){
                    low = mid + 1;
                }
                else high = mid - 1;
            }
        }
        
        return false; 
    }
};

// Approach:
//   1. Set the binary search range from the start to the end of the array.
//   2. If the mid element matches the target, return true.
//   3. If elements at low, mid, and high are all equal, narrow both ends and continue.
//   4. If the left half is sorted, check if the target lies within it to decide the search side.
//   5. If the right half is sorted, check if the target lies within it. Return false if the search space empties.

// Edge cases:
//   All elements equal, target not present, single element array, two element array, target at duplicate boundary, all elements same as target

// TC: O(log N)
// N => Number of elements, average case

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling the case where all three pointers point to the same value, causing incorrect half detection

// Variants:
// Search in rotated sorted array (no duplicates), find minimum in rotated sorted array, peak element search, find first and last position

int main(){
    // Main Function placeholder for testing
    return 0;
}
