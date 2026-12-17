#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Bitwise AND of Numbers Range | LC 201 | Medium
// Link: https://leetcode.com/problems/bitwise-and-of-numbers-range/

// Pattern:
// Bit Manipulation
// Common Prefix

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        int shift = 0;

        while(left != right){
            left >>= 1;
            right >>= 1;
            shift++;
        }

        return left << shift;
    }
};

// Approach:
//   1. Right shift both left and right until they become equal
//   2. Count the number of shifts applied
//   3. Left shift the common prefix back by the same amount
//   4. Return the result with differing lower bits cleared to zero

// Edge cases:
//   left == right => single number, no shifts needed, returns itself

// TC: O(log N)
// N => Number of bits in the larger of left and right

// SC: O(1)
// C => Shift counter and two integer variables

// Mistakes:
//   

// Variants:
// Use bit manipulation to find the lowest set bit of (right - left) for masking

int main(){
    
    return 0;
}
