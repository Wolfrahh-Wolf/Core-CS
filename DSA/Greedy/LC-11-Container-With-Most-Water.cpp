#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Container With Most Water | LC 11 | Medium
// Link: https://leetcode.com/problems/container-with-most-water/

// Pattern:
// Two-Pointers
// Greedy

// Confidence:
// Revised:

// Intuition:
//   The area is limited by the shorter line. Start with the widest
//   container and move the pointer of the shorter line inward,
//   since only a taller line can compensate for the reduced width.
//   Track the maximum area throughout.

class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int area = 0;
        int left = 0;
        int right = n - 1;

        while(left <= right){
            int currentArea = min(height[left], height[right]) * (right - left);
            area = max(area, currentArea);

            if(height[left] < height[right]) left++;
            else right--;
        }

        return area;
    }
};

// Approach:
//   1. Initialize two pointers at the start and end of the array.
//   2. Compute the area as min(height[left], height[right]) * width.
//   3. Update the maximum area found so far.
//   4. Move the pointer at the shorter height inward, hoping to find a taller line.
//   5. Continue until the pointers meet, returning the maximum area.

// Edge cases:
//   All lines same height, two lines, strictly increasing heights, strictly decreasing heights, single line

// TC: O(N)
// N => Number of lines

// SC: O(1)
// Constant extra space

// Mistakes:
//   Moving the taller line pointer, which can never increase the area

// Variants:
// Trapping rain water, max water container with different constraints, volume of container

int main(){
    // Main Function placeholder for testing
    return 0;
}
