#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Largest Subarray with 0 Sum | GfG | Easy
// Link: https://www.geeksforgeeks.org/problems/largest-subarray-with-0-sum2442/1

// Pattern:
// Prefix Sum
// Hash Map

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int maxLength(vector<int>& arr) {
        map<long long, int> preSumMap;
        long long sum = 0;
        int maxLen = 0;
        int k = 0;
        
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
//   1. Initialize a prefix sum map to store the earliest index of each prefix sum.
//   2. Maintain a running prefix sum while traversing the array.
//   3. If the prefix sum equals zero, the entire subarray from index 0 to current is valid.
//   4. Check if (prefix sum - k) exists in the map to find a valid subarray.
//   5. Store the first occurrence of each prefix sum for maximum length.

// Edge cases:
//   All zeros, no zero-sum subarray, single element zero, alternating positive/negative

// TC: O(N * log N)
// N => Array size, map operations add log factor

// SC: O(N)
// N => Hash map stores at most N prefix sums

// Mistakes:
//   Not storing the first occurrence only, which reduces maximum length

// Variants:
// Largest subarray with sum K, longest subarray with equal 0s and 1s

int main()
{
    // Main Function placeholder for testing
    return 0;
}
