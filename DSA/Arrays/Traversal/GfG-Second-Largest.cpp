#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Second Largest Element | GfG | Easy
// Link: https://www.geeksforgeeks.org/problems/second-largest3738/1

// Pattern:
// Traversal
// Single Pass

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int secondLargestElement(vector<int>& nums) {
        if (nums.size() < 2) return -1;

        int large = INT_MIN;
        int second_large = INT_MIN;

        for (int i = 0; i < nums.size(); i++){
            if (nums[i] > large) {
                second_large = large;
                large = nums[i];
            } 
            else if (nums[i] > second_large && nums[i] != large){
                second_large = nums[i];
            }
        }

        return second_large == INT_MIN ? -1 : second_large;
    }
};

// Approach:
//   1. Handle edge case of less than 2 elements.
//   2. Initialize largest and second largest to minimum integer.
//   3. When a new maximum is found, push old max to second max.
//   4. When an element beats second max but not first, update second.
//   5. Return second largest or -1 if not found.

// Edge cases:
//   Less than 2 elements, all same elements, two distinct elements

// TC: O(N)
// N => Single pass through the array

// SC: O(1)
// Constant extra space for two trackers

// Mistakes:
//   Not checking for distinctness when updating second largest

// Variants:
// Kth largest element, find second smallest element

int main()
{
    // Main Function placeholder for testing
    return 0;
}
