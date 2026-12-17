#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find Minimum in Rotated Sorted Array | LC 153 | Medium
// Link: https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/

// Pattern:
// Binary Search
// Modified Binary Search

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int findMin(vector<int>& nums) {
        int ans = INT_MAX;
        int index;
        // Index will the be Pivot Value for Rotation or No of the Times the Array is Rotated
        int low = 0;
        int high = nums.size() - 1;

        while(low <= high){
            int mid = (low+high) / 2;

            // If Search Space is Sorted, then nums[low] will be the Samllest
            if(nums[low] <= nums[high]){
                if(nums[low] < ans){
                    index = low;
                    ans = nums[low];
                    return ans;
                }
            }

            // If Left part is Sorted
            if(nums[low] <= nums[mid]){
                if(nums[low] < ans){
                    index = low;
                    ans = nums[low];
                }
                low = mid + 1; // Shift the pointer to Unsorted Half (Right Half)
            }
            // If Right part is Sorted
            else{
                if(nums[mid] < ans){
                    index = mid;
                    ans = nums[mid];
                }
                high = mid - 1; // Shift the pointer to Unsorted Half (Left Half)
            }
        }

        return ans;
    }
};

// Approach:
//   1. Initialize answer to infinity and set binary search pointers.
//   2. If search space is sorted, minimum is at low index.
//   3. If left half is sorted, minimum lies in right half.
//   4. If right half is sorted, minimum lies in left half.
//   5. Continue narrowing until the minimum is found.

// Edge cases:
//   Already sorted array, single element, two elements

// TC: O(log N)
// N => Binary search iterations

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling the case when search space is already sorted

// Variants:
// Search in Rotated Sorted Array II, find peak in mountain array

int main()
{
    // Main Function placeholder for testing
    return 0;
}
