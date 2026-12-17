#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: GCD of Two Numbers | TUF | Easy
// Link: https://takeuforward.org/practice/dsa/gcd-of-two-numbers

// Pattern:
// Euclidean Algorithm
// Greatest Common Divisor

// Confidence:
// Revised:

// Intuition:
//   The GCD of two numbers is the largest number that divides both of them.
//   We iterate from 1 to min(n1, n2) and check for common divisors.
//   The largest common divisor found is the GCD.

// Code:

class Solution {
public:
    int GCD(int n1, int n2) {
        int gcd = 1;

        for (int i = 1; i <= min(n1, n2); i++) {
            if (n1 % i == 0 && n2 % i == 0) {
                gcd = i;
            }
        }

        return gcd;
    }
};

// Approach:
//   1. Iterate from 1 to min(n1, n2).
//   2. Check if the current number divides both n1 and n2.
//   3. Keep updating the answer with the largest valid divisor.
//   4. Return the maximum common divisor found.

// Edge cases:
//   One or both numbers equal to 1, prime numbers, equal numbers, large numbers

// TC: O(min(n1, n2))
// n => Iterates up to the smaller of the two numbers

// SC: O(1)
// Only uses constant extra space

// Mistakes:
//   Forgetting to initialize gcd = 1 (both numbers are always divisible by 1)
//   Not using min(n1, n2) as the loop bound

// Variants:
// LCM of two numbers, GCD of an array, Extended Euclidean Algorithm

int main(){
    
    return 0;
}
