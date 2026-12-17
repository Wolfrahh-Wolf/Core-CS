#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find the Number of Times the Array Has Been Rotated | GfG | Medium
// Link: https://www.geeksforgeeks.org/problems/rotation4723/1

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
                low = mid + 1;
            }
            // If Right part is Sorted
            else{
                if(nums[mid] < ans){
                    index = mid;
                    ans = nums[mid];
                }
                high = mid - 1;
            }
        }

        return ans;
    }
};

// Approach:
//   1. Initialize answer to infinity and set binary search pointers.
//   2. If current search space is sorted, the minimum is at low.
//   3. If left half is sorted, minimum is in right half; update answer from left.
//   4. If right half is sorted, minimum is in left half; update answer from mid.
//   5. Return the minimum element found, which equals the number of rotations.

// Edge cases:
//   Already sorted array, array with duplicates, single element

// TC: O(log n) => Average Case, O(n) => Worst Case with duplicates
// SC: O(1)

// Mistakes:
//   Not handling duplicate elements which can degrade to O(n)

// Variants:
// Find pivot in rotated array, search in rotated sorted array II

int main()
{
    // Main Function placeholder for testing
    return 0;
}
