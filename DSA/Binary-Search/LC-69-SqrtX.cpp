#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sqrt(x) | LC 69 | Easy
// Link: https://leetcode.com/problems/sqrtx/

// Pattern:
// Binary Search
// Binary Search on Answers

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int mySqrt(int x) {
        int low = 1;
        int high = x;

        while(low <= high){
            long mid = low + (high - low) / 2;

            if(mid * mid == x) return mid;
            else if(mid * mid > x) high = mid - 1;
            else low = mid + 1;
        }
        
        return high;
    }
};

// Approach:
//   1. Binary search on range [1, x] for the square root.
//   2. Calculate mid and use long to avoid overflow in mid*mid.
//   3. If mid*mid == x, return mid (exact root).
//   4. If mid*mid > x, search left half; else search right half.
//   5. If no exact root, high holds the floor of sqrt(x).

// Edge cases:
//   x = 0, x = 1, large values near INT_MAX

// TC: O(log X)
// X => Binary search halves the range each step

// SC: O(1)
// Constant extra space

// Mistakes:
//   Integer overflow when computing mid*mid with int

// Variants:
// K-th root of a number, find the k-th smallest pair distance

int main()
{
    // Main Function placeholder for testing
    return 0;
}
