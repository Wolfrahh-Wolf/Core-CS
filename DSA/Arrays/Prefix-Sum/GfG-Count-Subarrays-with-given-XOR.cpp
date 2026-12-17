#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Subarrays with Given XOR | GfG | Medium
// Link: https://www.geeksforgeeks.org/problems/subarrays-with-given-xor1321/1

// Pattern:
// Prefix XOR
// Hashing (Map)

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    long subarrayXor(vector<int> &arr, int k) {
        map<int, int> mpp;
        mpp[0] = 1;
        int xr = 0;
        int cnt = 0;
        for(int i = 0; i < arr.size(); i++){
            xr = xr ^ arr[i];
            int x = xr ^ k;
            cnt += mpp[x];
            mpp[xr]++;
        }
        return cnt;
    }
};

// Approach:
//   1. Initialize a map to store prefix XOR frequencies, starting with 0 mapped to 1.
//   2. Maintain a running prefix XOR as you iterate through the array.
//   3. For each element, compute xr ^ k to find the target prefix XOR needed.
//   4. Add the frequency of that target prefix to the count.
//   5. Increment the frequency of the current prefix XOR in the map.

// Edge cases:
//   Empty array, k equals zero, single element array, no valid subarrays

// TC: O(N * log N)
// N => Array size, map operations add log factor

// SC: O(N)
// N => Hash map stores at most N prefix XOR values

// Mistakes:
//   Forgetting to initialize map with mpp[0] = 1 for subarrays starting from index 0

// Variants:
// Count subarrays with given sum (addition), count subarrays with divisible sum

int main()
{
    // Main Function placeholder for testing
    return 0;
}
