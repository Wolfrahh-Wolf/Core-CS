#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Majority Element II | LC 229 | Medium
// Link: https://leetcode.com/problems/majority-element-ii/

// Pattern:
// Boyer-Moore Voting Algorithm
// Frequency Counting

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans;

        int elem1 = 0;
        int elem2 = 0;
        int cnt1  = 0;
        int cnt2  = 0;

        // Finding the Majority Element
        for(int i = 0; i < nums.size(); i++){
            if(elem1 == nums[i])      cnt1++;
            else if(elem2 == nums[i]) cnt2++;

            else if(cnt1 == 0 && elem2 != nums[i]){
                elem1 = nums[i];
                cnt1++;
            }
            else if(cnt2 == 0 && elem1 != nums[i]){
                elem2 = nums[i];
                cnt2++;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }
        
        // Verification Part, not always necessory
        cnt1 = 0;
        cnt2 = 0;

        for(int i = 0; i<nums.size(); i++){
            if(elem1 == nums[i])      cnt1++;
            else if(elem2 == nums[i]) cnt2++;
        }
        
        if(cnt1 > (nums.size()/3)) ans.push_back(elem1);
        if(cnt2 > (nums.size()/3)) ans.push_back(elem2);

        return ans;
    } 
};

// Approach:
//   1. Use Boyer-Moore Voting to track up to two potential majority candidates.
//   2. In the first pass, update candidates and counts based on matches and slots.
//   3. In the second pass, verify actual counts of each candidate.
//   4. Add candidates appearing more than n/3 times to the result.
//   5. Return the result vector.

// Edge cases:
//   Single element, all same elements, no majority element

// TC: O(N)
// N => Two passes: one for candidates, one for verification

// SC: O(1)
// Constant extra space for two candidates and counters

// Mistakes:
//   Not verifying candidates before adding to result

// Variants:
// Find element appearing > n/k times, majority element I

int main()
{
    // Main Function placeholder for testing
    return 0;
}
