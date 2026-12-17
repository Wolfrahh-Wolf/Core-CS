#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find the Rotation Count in Rotated Sorted Array | TUF | Medium
// Link: https://www.naukri.com/code360/problems/find-the-rotation-count-on-the-rotated-sorted-array_1112630

// Pattern:
// Binary Search on Rotated Sorted Array

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int findKRotation(vector<int>& nums){
        int low = 0, high = nums.size() - 1;
        int ans = INT_MAX;
        int index = -1;

        while (low <= high){
            int mid = low + ((high - low) / 2);
            
            if(nums[low] <= nums[mid]){
                if(nums[low] < ans){
                    index = low;
                    ans = nums[low];
                }
                low = mid + 1;
            }
            else{
                if(nums[mid] < ans){
                    index = mid;
                    ans = nums[mid];
                }
                high = mid - 1;
            }
        }

        return index;
    }

};

// Approach:
//   1. Use binary search to locate the minimum element in the rotated array.
//   2. At each step, determine which half is sorted by comparing nums[low] and nums[mid].
//   3. If the left half is sorted, the minimum lies at low or in the right half.
//   4. Otherwise, the minimum lies in the left half including mid.
//   5. Track the minimum element and its index throughout the search.

// Edge cases:
//   Already sorted array (0 rotations), single element, two element array

// TC: O(log N)
// N => Binary search halves the search space each step

// SC: O(1)
// Constant extra space for pointers and minimum tracker

// Mistakes:
//   Not handling the case when array is already sorted (no rotation)

// Variants:
// Find pivot element in rotated array, search in rotated sorted array II

int main()
{
    // Main Function placeholder for testing
    return 0;
}
