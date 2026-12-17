#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Search in Rotated Sorted Array | LC 33 | Medium
// Link: https://leetcode.com/problems/search-in-rotated-sorted-array/

// Pattern:
// Binary Search on Index
// Divide and Conquer

// Confidence:
// Revised:

// Intuition:
//   A rotated sorted array has two sorted halves. At each step, one
//   half is always sorted. By checking which half is sorted, we can
//   determine whether the target lies in that half or the other,
//   and eliminate the irrelevant half in each iteration.

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;

        while(low <= high){
            int mid = low + (high - low) / 2;

            if(nums[mid] == target) return mid;

            if(nums[low] <= nums[mid]){
                if(nums[low] <= target && target < nums[mid]){
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            } else {
                if(nums[mid] < target && target <= nums[high]){
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
        }

        return -1;
    }
};

// Approach:
//   1. Compute the mid index and check if it matches the target.
//   2. If the left half [low, mid] is sorted, check if the target falls within its range.
//   3. If the target is in the sorted left half, search left; otherwise search the right half.
//   4. If the right half [mid, high] is sorted, check if the target falls within its range.
//   5. If the target is in the sorted right half, search right; otherwise search the left half.

// Edge cases:
//   Single element array, target at the pivot, target not present, completely sorted array, two element array

// TC: O(log N)
// N => Number of elements

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking nums[low] <= nums[mid] with <= instead of <, causing incorrect sorted half detection when duplicates exist

// Variants:
// Search in rotated sorted array II, find minimum in rotated sorted array, peak element search, search in rotated sorted array with duplicates

int main(){
    // Main Function placeholder for testing
    return 0;
}
