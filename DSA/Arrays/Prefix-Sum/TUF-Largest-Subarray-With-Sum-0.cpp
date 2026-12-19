#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Largest Subarray With Sum 0 | TUF | Medium
// Link: https://www.naukri.com/code360/problems/largest-subarray-with-sum-0

// Pattern:
// Prefix Sum
// Hash Map

// Confidence:
// Revised:

// Intuition:
//   Use a running prefix sum and store the earliest index where
//   each sum occurs. 
//   If the same sum appears again, the subarray
//   between the two indices has sum 0.

class Solution{
public:
    int maxLen(vector<int>& arr){
        map<long long, int> preSumMap;
        long long sum = 0;
        int maxLen = 0;
        
        for(int i = 0; i<arr.size(); i++){
            sum += arr[i];

            if(sum == 0) maxLen = max(maxLen, i+1);
            
            long long rem = sum;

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
//   1. Initialize prefix sum to 0 and map to store first occurrence of each sum.
//   2. For each element, update the running prefix sum.
//   3. If sum is 0, the subarray from start to current index is valid.
//   4. If the same sum was seen before, the subarray between indices has sum 0.
//   5. Track and return the maximum length.

// Edge cases:
//   No subarray with sum 0, entire array sums to 0, single zero element, all positive, all negative, alternating signs

// TC: O(N)
// N => Length of the array, map operations on average O(1)

// SC: O(N)
// Space for the hashmap

// Mistakes:
//   Not storing only the first occurrence of each prefix sum, which would underestimate the subarray length

// Variants:
// Smallest subarray with sum at least K, longest subarray with equal 0s and 1s, maximum size square submatrix

int main(){
    // Main Function placeholder for testing
    return 0;
}
