#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sum of Distances | LC 2615 | Medium
// Link: https://leetcode.com/problems/sum-of-distances/

// Pattern:
// Prefix Sum
// Hashing (HashMap)

// Confidence: Medium
// Revised:

// Intuition:
// Group indices of equal elements using hashing. 
// Build a prefix sum of their indices to calculate distances efficiently 
// by splitting contributions into left and right sides. 
// Add both contributions to get the answer for each index.

class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        int n = nums.size();

        // NOTE:
        unordered_map<int, vector<int>> mpp;
        // Hashing
        for(int i = 0; i < n; i++){
            mpp[nums[i]].push_back(i);
        }

        vector<long long> ans(n, 0);

        for(auto& [val, positions] : mpp){
            int k = positions.size();

            vector<long long> prefix(k + 1, 0);

            for(int i = 0; i < k; i++){
                prefix[i+1] = prefix[i] + positions[i];
                // prefix => Cumulative Sum of Indices of Same Value
            }
            
            for(int i = 0; i<k; i++){
                long long currIdx = positions[i];
                // left  => Distance sum on left.
                // right => Distance sum on right.

                // <=== TRICKY ===>
                long long left  = (i * currIdx) - prefix[i];
                long long right = (prefix[k] - prefix[i+1]) - ((k-i-1) * currIdx);

                ans[currIdx] = left + right; 

                // Left:  (3-0) + (3-2) = 4 ==> 2 * 3   - (0 + 2)
                // Right: (6-3) + (8-3) = 8 ==> (6 + 8) - 2 * 3
                // 3 => currIdx

                // ans[3] = 4 + 8 = 12.        
            }
        }

        return ans;
    }
};

// Technique:
// Prefix Sum + Hashing

// Approach:
// Group indices of equal elements using a hash map.
// For each group, use prefix sums of indices to compute
// distances efficiently.
// For each position, calculate contribution from left side
// and right side separately using prefix sums.
// Store the total distance for each index.

// TC: O(N)
// N => Number of elements
// SC: O(N)
// N => Hash map + prefix arrays

// Verdict: Optimal

// Approach:
//   1. Group indices of equal elements using a hash map.
//   2. For each group, build a prefix sum array of the indices.
//   3. For each position, calculate the sum of distances to all left elements.
//   4. Use prefix sums to compute the sum of distances to all right elements.
//   5. Store the total distance (left + right) for each index.

// Edge cases:
//   All same elements, all distinct elements, single element, two identical elements

// TC: O(N)
// N => Number of elements across all groups

// SC: O(N)
// N => Hash map + prefix arrays for all groups

// Mistakes:
//   Using int instead of long long causing overflow on large indices

// Variants:
// Sum of absolute differences in sorted array, distance between identical elements

int main(){
    // Main Function placeholder for testing
    return 0;
}
