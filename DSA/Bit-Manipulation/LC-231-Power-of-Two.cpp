#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Power of Two | LC 231 | Easy
// Link: https://leetcode.com/problems/power-of-two/

// Pattern:
// Bit Manipulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    bool isPowerOfTwo(int n){
        return n > 0 && (n & (n - 1)) == 0;
    }
};

// Approach:
//   1. Check that n is positive to exclude non-positive numbers.
//   2. Use the property that a power of two has exactly one set bit.
//   3. Perform bitwise AND between n and (n - 1).
//   4. If the result is zero, n contains only one set bit, hence it is a power of two.

// Edge cases:
//   n equals 0, negative numbers, single bit values

// TC: O(1)

// SC: O(1)

// Mistakes:
//   Not checking n > 0 before applying the bitwise AND

// Variants:
// Check if number is a power of four, count set bits, find the only set bit position

int main(){
    return 0;
}
