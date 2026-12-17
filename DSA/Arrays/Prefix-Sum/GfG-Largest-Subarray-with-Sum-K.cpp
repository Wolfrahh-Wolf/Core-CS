#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Longest Subarray with Sum K (Negative Elements) | TUF | Medium
// Link: https://www.naukri.com/code360/problems/longest-subarray-with-sum-k_6579865

// Pattern:
// Prefix Sum
// Hash Map

// Confidence:
// Revised:

// Intuition:

// BRUTE FORCE
class Solution {
public:
    int longestSubarray(vector<int>& arr, int k) {
        map<long long, int> preSumMap;
        long long sum = 0;
        int maxLen = 0;
        
        for(int i = 0; i<arr.size(); i++){
            sum += arr[i];
            if(sum == k){
                maxLen = max(maxLen, i+1);
            }
            
            long long rem = sum - k;
            if(preSumMap.find(rem) != preSumMap.end()){
                int len = i - preSumMap[rem];
                maxLen = max(maxLen, len);
            }
            if(preSumMap.find(sum) == preSumMap.end()){
                preSumMap[sum] = i;
            }
        }
        return maxLen;
    }
};

// Approach:
//   1. Calculate prefix sum as you iterate through the array.
//   2. If prefix sum equals k, update the maximum length.
//   3. Check if (prefix sum - k) exists in the map to find a valid subarray.
//   4. Store only the first occurrence of each prefix sum for maximum length.
//   5. Return the maximum length found.

// Edge cases:
//   No valid subarray, entire array sums to k, single element equal to k

// TC: O(N * log N)
// N => Array size, map operations add log factor

// SC: O(N)
// N => Hash map stores at most N prefix sums

// Mistakes:
//   Storing all occurrences instead of only first occurrence

// Variants:
// Longest subarray with sum K (positive only), subarray sum equals K

// OPTIMAL
class Solution {
public:
    int longestSubarray(vector<int>& arr, int k) {
        long long sum = arr[0];
        int left = 0;
        int right = 0;
        int maxLen = 0;
        int n = arr.size();
        
        while(right < n){
            while(left <= right && sum > k){
                sum -= arr[left];
                left++;
            }
            if(sum == k){
                maxLen = max(maxLen, right - left + 1);
            }
            right++;
            if(right < n) sum += arr[right];
        }
        return maxLen;
    }
};

// Approach:
//   1. Use two pointers to maintain a sliding window of the current subarray sum.
//   2. Expand the right pointer to include the next element in the window.
//   3. Shrink the window from the left while the sum exceeds k.
//   4. Check if the current window sum equals k and update the maximum length.
//   5. Return the maximum length found for positive-only arrays.

// Edge cases:
//   No valid subarray, entire array sums to k, single element equal to k

// TC: O(N)
// N => Each element is visited at most twice (once by right, once by left)

// SC: O(1)
// Constant extra space for two pointers and sum variable

// Mistakes:
//   Using this approach with negative elements where sum can increase when shrinking

// Variants:
// Subarray sum equals K (negative allowed), shortest subarray with sum at least K

int main()
{
    // Main Function placeholder for testing
    return 0;
}
