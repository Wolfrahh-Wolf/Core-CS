#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Majority Element | LC 169 | Easy
// Link: https://leetcode.com/problems/majority-element/

// Pattern:
// Boyer-Moore Voting Algorithm
// Frequency Counting

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int curEle;
        int cnt = 0;
        int actualCnt = 0;

        for(int i = 0; i < nums.size(); i++){
            if(cnt == 0){
                curEle = nums[i];
            }

            if(curEle == nums[i]){
                cnt++;
            }
            else{
                cnt--;
            }
        }

        // For Verification(No need for LC)
        for(int i = 0; i < nums.size(); i++){
            if (nums[i] == curEle){
                actualCnt++;
            }
        }

        if(actualCnt > nums.size() / 2) return curEle;
        return -1; // No Need for LC
    }
};

// Approach:
//   1. Use Boyer-Moore Voting Algorithm to find a candidate majority element.
//   2. Track a candidate and vote count through a single pass.
//   3. Increment count for same element, decrement for different ones.
//   4. Reset candidate when count reaches zero.
//   5. Verify the candidate actually appears more than n/2 times.

// Edge cases:
//   Single element, all same elements, two equal halves

// TC: O(N)
// N => Two passes: one for candidate, one for verification

// SC: O(1)
// Constant extra space for candidate and counters

// Mistakes:
//   Not verifying the candidate in arrays without guaranteed majority

// Variants:
// Majority Element II (n/3), find all elements appearing > n/k times

int main()
{
    // Main Function placeholder for testing
    return 0;
}
