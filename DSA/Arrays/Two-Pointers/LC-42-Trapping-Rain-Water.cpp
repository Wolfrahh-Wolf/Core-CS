#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Trapping Rain Water | LC 42 | Hard
// Link: https://leetcode.com/problems/trapping-rain-water/

// Pattern:
// Two Pointers
// Maximum Height Tracking

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int left  = 0;
        int right = n -  1;
        int waterTrapped = 0;
        int leftMax = INT_MIN;
        int rightMax = INT_MIN;

        while(left < right){
            if(height[left] <= height[right]){
                leftMax = max(leftMax, height[left]);
                waterTrapped += leftMax - height[left];
                left++;
            }
            else{
                rightMax = max(rightMax, height[right]);
                waterTrapped += rightMax - height[right];
                right--;
            }
        }

        return waterTrapped;

    }
};

// Approach:
//   1. Initialize two pointers at both ends with running maximums set to minimum.
//   2. Process the side with smaller current height (water level bottleneck).
//   3. Update the running maximum for that side and add trapped water.
//   4. Move the pointer inward toward the taller side for the next iteration.
//   5. Repeat until pointers meet; return total trapped water.

// Edge cases:
//   Single element, all increasing/decreasing heights, flat terrain

// TC: O(N)
// N => Single pass with two pointers meeting in the middle

// SC: O(1)
// Constant extra space for pointers and accumulators

// Mistakes:
//   Using absolute difference instead of the running max for water level

// Variants:
// Container With Most Water, rain water trapping with variable width bars

int main()
{
    return 0;
}
