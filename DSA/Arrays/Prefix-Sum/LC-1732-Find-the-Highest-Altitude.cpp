#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find the Highest Altitude | LC 1732 | Easy
// Link: https://leetcode.com/problems/find-the-highest-altitude/

// Pattern:
// Prefix Sum

// Confidence:
// Revised:

// Intuition:
//   Start at altitude 0. As you traverse the gain array, accumulate
//   the altitude. Track the maximum altitude reached at each step.

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int alt  = 0;
        int high = 0;

        for(int inc : gain){
            alt += inc;

            high = max(high, alt);
        }

        return high;
    }
};

// Approach:
//   1. Initialize current altitude and maximum altitude to 0.
//   2. Traverse the gain array, adding each gain to the current altitude.
//   3. Track the maximum altitude encountered.
//   4. Return the highest altitude.

// Edge cases:
//   All negative gains, all positive gains, single element, starts with gain, no gain at all

// TC: O(N)
// N => Number of gain values

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not initializing high to 0, which would miss the case where the highest point is the starting point

// Variants:
// Cumulative sum, running total, maximum subarray sum, prefix sum array

int main(){
    // Main Function placeholder for testing
    return 0;
}
