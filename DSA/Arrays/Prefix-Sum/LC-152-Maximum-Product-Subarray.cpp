#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Product Subarray | LC 152 | Medium
// Link: https://leetcode.com/problems/maximum-product-subarray/

// Pattern:
// Prefix Product & Suffix Product

// Confidence:
// Revised:

// Intuition:
//   Traverse from both ends simultaneously, computing prefix and
//   suffix products. Reset to 1 when encountering zero. Track the
//   maximum product seen so far. This handles negative numbers and
//   zeros naturally since at least one of the products will be
//   the maximum subarray product.

class Solution {
public:
    int maxProduct(vector<int>& nums){
        // NOTE: Track Subarray from both the Directions
        double prefixPro = 1;
        double suffixPro = 1;

        double ans = INT_MIN;

        int n = nums.size();
        
        for(int i = 0; i < n; i++){
            if(prefixPro == 0) prefixPro = 1;
            if(suffixPro == 0) suffixPro = 1;

            prefixPro *= nums[i];
            suffixPro *= nums[n-i-1];

            ans = max(ans, max(prefixPro, suffixPro));
        }

        return ans;
    }
};

// Approach:
//   1. Initialize prefix product, suffix product, and answer to INT_MIN.
//   2. Traverse from both ends simultaneously.
//   3. Reset products to 1 when encountering zero.
//   4. Update answer with the maximum of prefix and suffix products at each step.
//   5. Return the maximum product found.

// Edge cases:
//   Single element, all negative numbers, contains zero, mixed positive and negative, all zeros

// TC: O(N)
// N => Length of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Using standard Kadane's algorithm, which works for sums but not products due to negative number interactions
//   Not handling zero correctly, which resets the product

// Variants:
// Maximum product subarray with constraints, max product of 3 numbers, product of array except self

int main(){
    // Main Function placeholder for testing
    return 0;
}
