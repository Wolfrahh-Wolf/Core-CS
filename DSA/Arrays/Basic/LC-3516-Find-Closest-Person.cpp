#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find Closest Person | LC 3516 | Easy
// Link: https://leetcode.com/problems/find-closest-person/

// Pattern:
// Math
// Distance Comparison

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int findClosest(int x, int y, int z) {
        int dxz = abs(x - z), dyz = abs(y - z);
        if (dxz < dyz) {
            return 1;
        } else if (dxz > dyz) {
            return 2;
        } else {
            return 0;
        }
    }
};

// Approach:
//   1. Compute absolute distances from z to x and z to y.
//   2. Compare distances to determine which is closer.
//   3. Return 1 if x is closer, 2 if y is closer, 0 if equidistant.

// Edge cases:
//   

// TC: O(1)
// SC: O(1)

// Mistakes:
//   Integer overflow in abs() for INT_MIN edge case

// Variants:
// Find closest among multiple points

int main() {
    
    return 0;
}
