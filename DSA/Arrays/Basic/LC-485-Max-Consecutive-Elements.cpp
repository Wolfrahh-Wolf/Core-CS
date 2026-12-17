#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Max Consecutive Ones | LC 485 | Easy
// Link: https://leetcode.com/problems/max-consecutive-ones/

// Pattern:
// Linear Scan
// Consecutive Count

// Confidence:
// Revised:

// Intuition:
//   Traverse the array tracking the current consecutive count of
//   1s. Reset on encountering 0 and update the maximum at each step.

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxCon = 0;
        int cnt = 0;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 1){
                cnt++;
                maxCon = max(cnt, maxCon);
            }
            else cnt = 0;
        }
        return maxCon;
    }
};

// Approach:
//   1. Initialize max consecutive count and current count to 0.
//   2. Traverse the array.
//   3. If the current element is 1, increment the count and update the maximum.
//   4. If the current element is 0, reset the count to 0.
//   5. Return the maximum consecutive count.

// Edge cases:
//   All 1s, all 0s, single element, single 1 in a sea of 0s, alternating 1s and 0s

// TC: O(N)
// N => Length of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not resetting the count on encountering 0

// Variants:
// Max consecutive ones II (with one flip), max consecutive zeros, longest repeating character replacement

int main(){
    // Main Function placeholder for testing
    return 0;
}
