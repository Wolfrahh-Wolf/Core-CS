#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Search | LC 704 | Easy
// Link: https://leetcode.com/problems/binary-search/

// Pattern:
// Binary Search

// Confidence:
// Revised:

// Intuition:
//   Standard binary search on a sorted array. Maintain a search
//   range and repeatedly halve it by comparing the middle element
//   with the target. If not found, the search space becomes empty
//   and we return -1.

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int ind = -1;

        int left = 0;
        int right = nums.size()-1;

        while(left <= right){
            int mid = (left + right) / 2;

            if(nums[mid] == target){
                ind = mid;
                return ind;
            }
            else if(nums[mid] < target) left = mid + 1;
            else right = mid - 1;
        }

        return ind;
    }
};

// Approach:
//   1. Set the binary search range from the start to the end of the array.
//   2. Compute the mid index and compare the element with the target.
//   3. If equal, return the index immediately.
//   4. If the mid element is less than the target, move left to mid + 1.
//   5. If the mid element is greater, move right to mid - 1. Return -1 when the search ends.

// Edge cases:
//   Target smaller than all elements, target larger than all elements, target not present, single element array, target equals element

// TC: O(log N)
// N => Length of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Using (left + right) / 2 without overflow protection, which can overflow for very large indices

// Variants:
// Search insert position, lower bound and upper bound, find first and last position, search in rotated sorted array

int main(){
    // Main Function placeholder for testing
    return 0;
}
