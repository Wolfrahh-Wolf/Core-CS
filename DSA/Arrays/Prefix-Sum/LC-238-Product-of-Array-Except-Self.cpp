#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Product of Array Except Self | LC 238 | Medium
// Link: https://leetcode.com/problems/product-of-array-except-self/

// Pattern:
// Prefix Product
// Suffix Product

// Confidence:
// Revised:

// Intuition
//   Use Prefix & Suffix Product

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        
        int prefixPro = 1;
        for (int i = 0; i < n; i++) {
            ans[i] = prefixPro;
            prefixPro *= nums[i];
        }
        
        int suffixPro = 1;
        for (int i = n - 1; i >= 0; i--) {
            ans[i] *= suffixPro;
            suffixPro *= nums[i];
        }
        
        return ans;
    }
};

// Approach:
//   1. Traverse left to right, storing prefix product (exclusive of current) in ans.
//   2. Traverse right to left, multiplying each ans[i] by running suffix product.
//   3. This avoids division and handles zeros gracefully.
//   4. Prefix product captures all elements to the left of each index.
//   5. Suffix product captures all elements to the right, combined with prefix for final result.

// Edge cases:
//   Array with zero(s), array of all same values, two-element array

// TC: O(N)
// N => Two passes through the array

// SC: O(1)
// Excluding output array, only two accumulators used

// Mistakes:
//   Using division which fails when array contains zeros

// Variants:
// Product of array except self with division allowed, handle overflow

int main()
{
    return 0;
}
