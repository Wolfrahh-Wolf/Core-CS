#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Pow(x, n) | LC 50 | Medium
// Link: https://leetcode.com/problems/powx-n/

// Pattern:
// Binary Exponentiation

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;   // to handle INT_MIN
        if (N < 0) {
            x = 1 / x;
            N = -N;
        }

        double result = 1.0;
        while (N > 0) {
            if (N & 1)
                result *= x;
            x *= x;
            N >>= 1;
        }
        return result;
    }
};

// Approach:
//   1. Convert negative exponent using reciprocal and handle INT_MIN.
//   2. Initialize result to 1.0.
//   3. Square the base and halve the exponent in each iteration.
//   4. When the current exponent bit is set, multiply result by base.
//   5. Use bit manipulation for efficient power computation.

// Edge cases:
//   

// TC: O(log N)
// N => Absolute value of exponent, halved each iteration

// SC: O(1)

// Mistakes:
//   INT_MIN cannot be negated into long long range properly if not cast

// Variants:
// Modular exponentiation

int main()
{
    
    return 0;
}
