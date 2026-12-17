#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Rearrange Array Elements by Sign | LC 2149 | Medium
// Link: https://leetcode.com/problems/rearrange-array-elements-by-sign/

// Pattern:
// Two-Pointer
// Alternating Placement

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0);
        int posInd = 0;
        int negInd = 1;

        for(int i = 0; i<n; i++){
            if (nums[i] > 0){
                ans[posInd] = nums[i];
                posInd += 2;
            }
            else{
                ans[negInd] = nums[i];
                negInd += 2;
            }
        }

        return ans;
    }
};

// Approach:
//   1. Initialize result array and two index pointers for even and odd positions.
//   2. Iterate through input array placing positives at even indices.
//   3. Place negatives at odd indices, advancing each pointer by 2.
//   4. This ensures alternating positive-negative pattern.
//   5. Return the rearranged array.

// Edge cases:
//   Single positive/negative pair, all same sign, already arranged

// TC: O(N)
// N => Single pass through the array

// SC: O(N)
// N => Result array storage

// Mistakes:
//   Not handling the alternating pattern correctly with step-2 increments

// Variants:
// Rearrange array alternating positive/negative, group by sign

int main()
{
    // Main Function placeholder for testing
    return 0;
}
