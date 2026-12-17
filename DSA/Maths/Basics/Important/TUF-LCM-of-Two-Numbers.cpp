#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: LCM of Two Numbers | TUF | Easy
// Link: https://takeuforward.org/practice/dsa/lcm-of-two-numbers

// Pattern:
// Least Common Multiple
// GCD-based LCM Formula

// Confidence:
// Revised:

// Intuition:
//   LCM(a, b) = (a * b) / GCD(a, b).
//   First compute GCD using brute-force, then apply the formula.

// Code:

class Solution {
private:
    int GCD(int n1, int n2) {
        int gcd = 1;

        for (int i = 1; i <= min(n1, n2); i++) {
            if (n1 % i == 0 && n2 % i == 0) {
                gcd = i;
            }
        }

        return gcd;
    }

public:
    int LCM(int n1, int n2) {
        int gcd = GCD(n1, n2);

        int lcm = (n1 * n2) / gcd;

        return lcm;
    }
};

// Approach:
//   1. Compute GCD of n1 and n2 by iterating from 1 to min(n1, n2).
//   2. Use the formula: LCM(a, b) = (a * b) / GCD(a, b).
//   3. Return the computed LCM.

// Edge cases:
//   One number is 0 (LCM is 0), numbers equal to 1, large numbers causing overflow

// TC: O(min(n1, n2))
// n => GCD computation dominates the complexity

// SC: O(1)
// Only uses constant extra space

// Mistakes:
//   Integer overflow when multiplying n1 * n2 before dividing by GCD
//   Division by zero when either number is 0

// Variants:
// LCM of an array, GCD + LCM pair problems, Extended Euclidean Algorithm

int main(){
    
    return 0;
}
