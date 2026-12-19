#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Subarrays with Given XOR | TUF | Medium
// Link: https://www.naukri.com/code360/problems/count-subarrays-with-given-xor

// Pattern:
// Prefix XOR
// Hashing

// Confidence:
// Revised:

// Intuition:
// x + y = z
//     y = z - x
// Analogically
// PrefixXOR ^ PreXOR => XOR K (We need)
//             PreXOR => XOR K ^ PrefixXOR
// No of occurance of required PrefixXOR will contribute the Cnt of XOR K
// Such that the current PreXOR will contruibute to the XOR K,
// For the No of times of appearance of PrefixXOR

class Solution {
  public:
    long subarraysWithXorK(vector<int> &nums, int k){
        // {xor, cnt}
        map<int, int> mpp;
        mpp[0] = 1; // For subarray with XOR 0

        int xr  = 0;
        int cnt = 0;

        for(int i = 0; i < nums.size(); i++){
            xr = xr ^ nums[i];

            int x = xr ^ k; // To check previous occurrence of K

            cnt += mpp[x];

            mpp[xr]++;
        }
        
        return cnt;
    }
};


// Approach:
//   1. Initialize hashmap with {0: 1} and running XOR to 0.
//   2. For each element, update the running prefix XOR.
//   3. Compute x = currentXOR ^ K and add its frequency from the map to count.
//   4. Record the current prefix XOR in the map.
//   5. Return the total count of subarrays with XOR equal to K.

// Edge cases:
//   Single element, K equals 0, all elements zero, no valid subarray, all valid subarrays, negative numbers

// TC: O(N)
// N => Length of the array, map operations on average O(1)

// SC: O(N)
// Space for the hashmap

// Mistakes:
//   Not initializing the map with {0: 1}, which would miss subarrays starting from index 0

// Variants:
// Subarray sum equals K, subarray sum divisible by K, count subarrays with odd sum, XOR queries

int main(){
    // Main Function placeholder for testing
    return 0;
}
