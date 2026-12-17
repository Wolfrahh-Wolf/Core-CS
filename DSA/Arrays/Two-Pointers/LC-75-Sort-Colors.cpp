#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sort Colors | LC 75 | Medium
// Link: https://leetcode.com/problems/sort-colors/

// Pattern:
// Dutch National Flag Algorithm
// Multi-Pointer

// Confidence:
// Revised:

// Intuition:
//   Use three pointers (low, mid, high) to partition the array in a
//   single pass. 0s go to the beginning, 2s to the end, and 1s
//   stay in the middle.

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low = 0;
        int mid = 0;
        int high = nums.size() - 1;

        while(mid <= high){
            if(nums[mid] == 0){
                swap(nums[low], nums[mid]);
                mid++;
                low++;
            }
            else if(nums[mid] == 1){
                mid++;
            }
            else{
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};

// Approach:
//   1. Initialize low at 0, mid at 0, and high at the end.
//   2. If nums[mid] == 0, swap with low and advance both low and mid.
//   3. If nums[mid] == 1, just advance mid.
//   4. If nums[mid] == 2, swap with high and decrement high (do not advance mid).
//   5. Repeat until mid exceeds high; array is sorted in-place.

// Edge cases:
//   All 0s, all 1s, all 2s, already sorted, reverse sorted, single element, two elements

// TC: O(N)
// N => Length of the array

// SC: O(1)
// In-place modification

// Mistakes:
//   Not handling the case where swapping with high brings a 0 or 1 that needs further processing

// Variants:
// 3-way partition, Dutch national flag, sort array of 0s 1s and 2s, partition around pivot

int main(){
    // Main Function placeholder for testing
    return 0;
}
