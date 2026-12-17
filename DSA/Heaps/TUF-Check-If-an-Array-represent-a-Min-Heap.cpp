#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Check If Array Represents a Min-Heap | TUF | Easy
// Link: https://www.naukri.com/code360/problems/check-if-an-array-represent-a-min-heap_630469

// Pattern:
// Heap Validation
// Array-Based Binary Heap Check

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    bool isHeap(vector<int>& nums) {
        int size = nums.size();

        for (int i = size/2 - 1; i >= 0; i--){
            int left  = i*2 + 1;
            int right = i*2 + 2;

            if(left  < size && nums[left]  < nums[i]) return false;
            if(right < size && nums[right] < nums[i]) return false;
        }

        return true;
    }
};

// Approach:
//   1. Treat the array as a binary heap representation.
//   2. Traverse all non-leaf nodes (from index n/2 - 1 to 0).
//   3. For each node, check if its left and right children satisfy the min-heap property.
//   4. If any child is smaller than its parent, return false.
//   5. If all nodes satisfy the condition, return true.

// Edge cases:
//   Empty array, single element, already a valid heap, invalid heap

// TC: O(N)
// N => Number of elements, check each non-leaf node once

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking both left and right children for each node

// Variants:
// Check if array represents a max-heap, validate BST property in array

int main()
{
    // Main Function placeholder for testing
    return 0;
}
