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
    double myPow(double x, int n){
        long long N = n; // To Handle INT_MIN

        if(N < 0){
            N = -N;
            x = 1 / x;
        }

        double result = 1.0;

        while(N > 0){
            if(N & 1) result *= x;

            x *= x;
            N >>= 1; // N /= 2;
        }

        return result;
    }
};

// Approach:
//   1. Convert exponent to long long to handle INT_MIN.
//   2. If negative, take reciprocal of base and make exponent positive.
//   3. Square base and halve exponent in each iteration.
//   4. Multiply result by base when exponent bit is set.
//   5. Return accumulated result when exponent reaches zero.

// Edge cases:
//   

// TC: O(log N)
// N => Absolute value of exponent, halved each iteration

// SC: O(1)

// Mistakes:
//   

// Variants:
// Modular exponentiation for large number arithmetic

int main(){
    
    return 0;
}
