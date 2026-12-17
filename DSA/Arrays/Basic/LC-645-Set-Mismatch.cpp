#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Set Mismatch | LC 645 | Easy
// Link: https://leetcode.com/problems/set-mismatch/

// Pattern:
// Algebraic Equations
// Math

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        long long n = nums.size();
        long long s = 0, s2 = 0;
        long long sn = (n*(n+1)/2);
        long long s2n = (n*(n+1)*(2*n+1)) / 6;


        for(int i = 0; i<n; i++){
            s += nums[i];
            s2 += pow(nums[i],2);
        }
        // x => Repeating
        // y => Missing
        long long val1 = s - sn; // x-y
        long long val2 = s2 - s2n; //x^2 - y^2 = (x-y)(x+y)
        val2 = val2/val1; // Now, val2 = x+y
        long long repeating = (val1+val2)/2; // x = ((x-y) + (x+y)) / 2
        long long missing = repeating - val1; // y = x - (x-y)

        return {int(repeating), int(missing)};
    }
};

// Approach:
//   1. Compute expected sum (n(n+1)/2) and sum of squares (n(n+1)(2n+1)/6).
//   2. Calculate actual sum and sum of squares from the input array.
//   3. val1 = actualSum - expectedSum gives x - y (repeating - missing).
//   4. val2 = actualSumSq - expectedSumSq gives x^2 - y^2, divide by val1 to get x + y.
//   5. Solve: repeating = (val1 + val2) / 2, missing = repeating - val1.

// Edge cases:
//   Repeating = 1 or n, missing = 1 or n, two-element arrays

// TC: O(N)
// N => Single pass to compute actual sums

// SC: O(1)
// Constant extra space for accumulator variables

// Mistakes:
//   Integer overflow when computing squares for large n values

// Variants:
// Find the duplicate and missing number using XOR, cyclic sort approach

int main()
{
    return 0;
}
