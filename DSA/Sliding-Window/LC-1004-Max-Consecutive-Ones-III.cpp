#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Max Consecutive Ones III | LC 1004 | Medium
// Link: https://leetcode.com/problems/max-consecutive-ones-iii/

// Pattern:
// Sliding Window

// Confidence:
// Revised:

// Intuition:

class Solution{
public:
    int longestOnes(vector<int>& nums, int k){
        int n = nums.size();

        int l = 0;
        int r = 0;

        int zero = 0;
        int maxLen = INT_MIN;

        while(r < n){
            if(nums[r] == 0) zero++;

            if(zero > k){
                if(nums[l] == 0) zero--;
                l++;
            }
            
            if(zero <= k) maxLen = max(maxLen, (r - l + 1));

            r++;
        }

        return maxLen;
    }
};

// Approach:
//   1. Expand the window by moving the right pointer and count zeroes.
//   2. If zero count exceeds k, shrink the window from the left until valid.
//   3. For each valid window, update the maximum length found so far.
//   4. Continue until the right pointer reaches the end of the array.
//   5. Return the maximum valid window length.

// Edge cases:
//   k equals 0, all zeroes, all ones, k larger than array length

// TC: O(N)
// N => Size of the array, each element visited at most once by both pointers

// SC: O(1)
// Constant extra space for counters

// Mistakes:
//   Not handling the case when zero count exactly equals k after shrinking

// Variants:
// Longest substring with at most K replacements, longest repeating character replacement

int main(){
    return 0;
}
