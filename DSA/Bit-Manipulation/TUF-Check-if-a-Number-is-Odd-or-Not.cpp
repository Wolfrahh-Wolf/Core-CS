#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Check if a Number is Odd or Not | TUF | Easy
// Link: https://www.naukri.com/code360/problems/check-if-a-number-is-odd-or-not_630457

// Pattern:
// Bit Manipulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    bool isOdd(int n) {
        return n & 1;
    }
};

// Approach:
//   1. Perform bitwise AND between the number and 1.
//   2. If the least significant bit (LSB) is 1, the number is odd.
//   3. If the LSB is 0, the number is even.
//   4. Return the result of the bitwise AND operation.

// Edge cases:
//   Negative numbers, zero, single bit values

// TC: O(1)

// SC: O(1)

// Mistakes:
//   Not using bitwise AND instead of modulo for odd check

// Variants:
// Check if number is even, check power of two, count set bits

int main(){
    return 0;
}
