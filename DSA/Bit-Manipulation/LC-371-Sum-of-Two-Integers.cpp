#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sum of Two Integers | LC 371 | Medium
// Link: https://leetcode.com/problems/sum-of-two-integers/

// Pattern:
// Bit Manipulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int getSum(int a, int b) {
        while(b){
            int carry = (a & b) << 1;
            a = a ^ b;
            b = carry;
        }

        return a;
    }
};

// Approach:
//   1. Simulate addition using bitwise operations without using + or -.
//   2. XOR computes the sum of bits without carry generation.
//   3. AND identifies carry positions, then left shift moves carry to the next bit.
//   4. Repeat the process until carry becomes zero.
//   5. The final value of a represents the sum of the two integers.

// Edge cases:
//   Negative numbers, zero operands, overflow in 32-bit integers

// TC: O(1)
// Maximum 32 iterations for a 32-bit integer

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling infinite loop with negative numbers in signed integers

// Variants:
// Implement divide using bits, subtract without minus, XOR swap

int main(){
    return 0;
}
