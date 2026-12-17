#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Subarray Sum Equals K | LC 560 | Medium
// Link: https://leetcode.com/problems/subarray-sum-equals-k/

// Pattern:
// Prefix Sum
// Hashmap

// Confidence:
// Revised:

// Intuition:
//   Use prefix sums and a hashmap to count subarrays. If the
//   difference between two prefix sums equals K, a valid subarray
//   exists. The map tracks how many times each prefix sum has appeared.

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int preSum = 0;
        int cnt = 0;
        map<int, int> mpp;
        mpp[0] = 1; // For Sequence with K = 0

        for(int i = 0; i < nums.size(); i++){
            preSum += nums[i];

            int targetPrefixSum = preSum - k;
            cnt += mpp[targetPrefixSum]; // <=== TRICKY ===>

            mpp[preSum]++;
        }

        return cnt;
    }
};

// Approach:
//   1. Initialize prefix sum to 0, count to 0, and map with {0: 1}.
//   2. For each element, add to the running prefix sum.
//   3. Calculate the target prefix sum (current - k) and add its frequency to count.
//   4. Increment the frequency of the current prefix sum in the map.
//   5. Return the total count of valid subarrays.

// Edge cases:
//   Single element, all zeros, no valid subarray, all valid subarrays, negative numbers, K equals 0

// TC: O(N)
// N => Length of the array, map operations are O(log N) on average

// SC: O(N)
// Space for the hashmap

// Mistakes:
//   Not initializing the map with {0: 1}, which would miss subarrays starting from index 0

// Variants:
// Subarray sum divisible by K, longest subarray with sum at most K, count subarrays with odd sum

int main(){
    // Main Function placeholder for testing
    return 0;
}
