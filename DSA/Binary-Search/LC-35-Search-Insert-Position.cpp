#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Search Insert Position | LC 35 | Easy
// Link: https://leetcode.com/problems/search-insert-position/

// Pattern:
// Binary Search

// Confidence:
// Revised:

// Intuition:
//   In a sorted array, if the target is found, return its index.
//   If not found, the left pointer at the end of binary search
//   points to the position where the target should be inserted
//   to maintain the sorted order.

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int ind = -1;
        int left = 0;
        int right = nums.size()-1;

        while(left <= right){
            int mid = (left + right) / 2;

            if(nums[mid] == target){
                ind = mid;
                return mid;
            }

            else if(nums[mid] < target) 
                left = mid + 1;

            else right = mid - 1;
        }

        return left;
    }
};

// Approach:
//   1. Set the binary search range from the start to the end of the array.
//   2. Compute the mid index and compare the element with the target.
//   3. If equal, return the index immediately.
//   4. If the mid element is less than the target, move left to mid + 1.
//   5. If the mid element is greater, move right to mid - 1. Return left when the search ends.

// Edge cases:
//   Target smaller than all elements, target larger than all elements, target not present, single element array, target equals element

// TC: O(log N)
// N => Length of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Returning right instead of left, which gives the wrong insertion position

// Variants:
// Lower bound in sorted array, find first or last position, search in rotated sorted array, ceiling of a number

int main(){
    // Main Function placeholder for testing
    return 0;
}
