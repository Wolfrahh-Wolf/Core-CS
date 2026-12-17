#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Remove Duplicate Elements from Sorted Array | LC 26 | Easy
// Link: https://leetcode.com/problems/remove-duplicates-from-sorted-array/

// Pattern:
// Two-Pointer

// Confidence:
// Revised:

// Intuition:
//   Use an in-place write pointer to overwrite duplicates. Compare
//   each element with the last unique element and write only when
//   a new unique element is found.

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int newIndex = 1;

        for(int i = 1; i < n; i++){
            if(nums[i] != nums[newIndex - 1]){
                nums[newIndex] = nums[i];
                newIndex++;
            }
        }

        return newIndex;
    }
};

// Approach:
//   1. Handle the edge case of an empty array.
//   2. Initialize the write pointer (newIndex) at 1.
//   3. For each element from index 1, compare with the last unique element.
//   4. If different, write at the new index and increment the pointer.
//   5. Return the count of unique elements.

// Edge cases:
//   Empty array, single element, all same elements, all unique elements, two elements same/different

// TC: O(N)
// N => Length of the array

// SC: O(1)
// In-place modification

// Mistakes:
//   Not starting the write pointer at 1, which would overwrite the first element

// Variants:
// Remove duplicates from sorted array II, remove all duplicates, compress strings, deduplicate linked list

int main(){
    // Main Function placeholder for testing
    return 0;
}
