#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Concatenation of Array | LC 1929 | Easy
// Link: https://leetcode.com/problems/concatenation-of-array/

// Pattern:
// Array Manipulation
// Simulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(2*n);
        
        for(int i = 0; i<n; i++){
            ans[i] = nums[i];
            ans[i+n] = nums[i];
        }
        return ans;
    }
};

// Approach:
//   1. Create a result vector of size 2 * n.
//   2. For each index i in the original array, copy nums[i] to both ans[i] and ans[i + n].
//   3. This effectively concatenates the array with itself in a single pass.
//   4. Return the doubled-length result vector.

// Edge cases:
//   Single element array, empty array (if allowed)

// TC: O(N)
// N => Number of elements for single traversal

// SC: O(2N) -> O(N)
// 2N => Storage for doubled-length result

// Mistakes:
//   Creating a new vector by concatenation in two steps instead of one pass

// Variants:
// Concatenate array with itself K times, circular array rotation

int main()
{
    return 0;
}
