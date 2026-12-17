#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find the Peak Element | LC 162 | Medium
// Link: https://leetcode.com/problems/find-the-peak-element/

// Pattern:
// Binary Search
// Peak Finding

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int low = 1;
        int high = nums.size() - 2;

        // Edge Cases
        if(nums.size() == 1) return 0;

        if(nums[0] > nums[1]) return 0;
        if(nums[nums.size() - 1] > nums[nums.size() - 2]) return nums.size() - 1;

        
        while(low <= high){
            int mid = (low+high) / 2;

            // Peak
            if(nums[mid-1] < nums[mid]  && nums[mid] > nums[mid+1]){
                return mid;
            }
            // Raisng Slope
            else if(nums[mid-1] <= nums[mid]){
                low = mid + 1;
            }
            // Decreasing Slope
            else if(nums[mid] >= nums[mid+1]){
                high = mid - 1;
            }
            // Dip
            // When the Mid Pointer is at the Intersection of Two Lines i.e., the Dip
            // nums[mid-1] > nums[mid] < nums[mid+1]
            // Pointer can be moved to either of the side
            else low = mid + 1;
        }

        return -1;
    }
};

// Approach:
//   1. Handle edge cases: single element, peak at either boundary.
//   2. Use binary search on inner elements (index 1 to n-2).
//   3. If mid is a peak (greater than both neighbors), return it.
//   4. If rising slope, search right; if falling slope, search left.
//   5. For dip cases, move to the higher side.

// Edge cases:
//   Single element, peak at index 0 or n-1, valley in the middle

// TC: O(log N)
// N => Binary search halves the search space each step

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling boundary peak cases separately

// Variants:
// Find peak element in 2D matrix, find local peak in array

int main()
{
    // Main Function placeholder for testing
    return 0;
}
