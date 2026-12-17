#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Number of Nice Subarrays | LC 1248 | Medium
// Link: https://leetcode.com/problems/count-number-of-nice-subarrays/

// Pattern:
// Sliding Window
// At Most K Concept

// Confidence:
// Revised:

// Intuition:

class Solution{
private: 
    int atMost(vector<int>& nums, int k){
        if(k < 0) return 0;

        int n = nums.size();

        int cnt = 0;
        int oddCnt = 0;

        int l = 0;
        int r = 0;

        while(r < n){
            if(nums[r] & 1) oddCnt++;

            while(oddCnt > k){
                if(nums[l] & 1) oddCnt--;
                l++;
            }

            if(oddCnt <= k) cnt += (r - l + 1);

            r++;
        }

        return cnt;
    }

public:
    int numberOfSubarrays(vector<int>& nums, int k){
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};

// Approach:
//   1. Count subarrays with at most k odd numbers using a helper function.
//   2. Maintain a sliding window tracking the count of odd elements.
//   3. When odd count exceeds k, shrink from the left until valid.
//   4. For each valid window ending at r, add its length to the total count.
//   5. The number of subarrays with exactly k odd numbers equals atMost(k) minus atMost(k-1).

// Edge cases:
//   k equals 0, no odd numbers, all odd numbers, negative k

// TC: O(N)
// N => Size of the array, two passes through the array

// SC: O(1)
// Constant extra space for counters and pointers

// Mistakes:
//   Not handling negative k in the atMost helper function

// Variants:
// Count subarrays with sum K, longest substring with at most K distinct characters

int main(){
    return 0;
}
