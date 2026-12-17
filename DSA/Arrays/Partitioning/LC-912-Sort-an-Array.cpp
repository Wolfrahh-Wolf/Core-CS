#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sort an Array | LC 912 | Medium
// Link: https://leetcode.com/problems/sort-an-array/

// Pattern:
// Merge Sort
// Divide and Conquer

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    void merge(vector<int>& nums, int low, int mid, int high, vector<int>& temp){
        int left = low;
        int right = mid + 1;
        int idx = low; // Index for temp array
        
        // Merge elements from both subarrays in sorted order
        while(left <= mid && right <= high){
            if(nums[left] <= nums[right]){
                temp[idx++] = nums[left++];
            }
            else{
                temp[idx++] = nums[right++];
            }
        }
        
        // Copy remaining elements from left subarray
        while(left <= mid){
            temp[idx++] = nums[left++];
        }
        
        // Copy remaining elements from right subarray
        while(right <= high){
            temp[idx++] = nums[right++];
        }
        
        // Copy sorted elements back to original array
        for(int i = low; i <= high; i++){
            nums[i] = temp[i];
        }
    }
    
    void mS(vector<int>& nums, int low, int high, vector<int>& temp){
        if(low >= high) return; // Base case
        int mid = low + (high - low) / 2; // Avoid overflow
        
        mS(nums, low, mid, temp);           // Sort left half
        mS(nums, mid + 1, high, temp);      // Sort right half
        merge(nums, low, mid, high, temp);  // Merge sorted halves
    }
    
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp(n); // Pre-allocate temp array once
        mS(nums, 0, n - 1, temp);
        return nums;
    }
};

// Approach:
//   1. Pre-allocate a temporary array for efficient merging.
//   2. Recursively divide the array into halves until single elements remain.
//   3. Merge two sorted halves by comparing elements and writing to the temp array.
//   4. Copy the merged result back into the original array segment.
//   5. Continue merging upward until the entire array is sorted.

// Edge cases:
//   Already sorted, reverse sorted, all same elements, single element

// TC: O(N log N)
// N => Linear merging at each of the log N levels

// SC: O(N)
// N => Temporary array for merging, pre-allocated once

// Mistakes:
//   Reallocating temp array in each merge call wastes memory

// Variants:
// Quick sort, heap sort, merge sort with inversion count

int main()
{
    return 0;
}
