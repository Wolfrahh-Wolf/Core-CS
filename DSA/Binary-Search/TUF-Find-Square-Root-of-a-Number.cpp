#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Floor Sqrt | TUF | Easy
// Link: https://www.naukri.com/code360/problems/square-root-magical-number_893353

// Pattern:
// Binary Search on Answer

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int floorSqrt(int n){
        int low = 1;
        int high = n;
        
        while(low <= high){
            int mid = low + (high - low) / 2;

            long long val = 1LL * mid * mid; 

            if(val <= (long long)n) low = mid + 1;
            else high = mid - 1;
        }
        
        return high;
    }
};

// Approach:
//   1. Search for the largest integer whose square is less than or equal to n.
//   2. Use binary search in the range [1, n] to find the floor of sqrt(n).
//   3. For a chosen mid, compare mid * mid with n using long long to avoid overflow.
//   4. If mid * mid <= n, move right to try larger values.
//   5. Return high which holds the greatest valid mid at the end.

// Edge cases:
//   n equals 1, perfect square, non-perfect square, large n values

// TC: O(log N)
// N => Binary search halves the search space each step

// SC: O(1)
// Constant extra space for pointers and mid value

// Mistakes:
//   Using int multiplication without long cast causing overflow

// Variants:
// Integer square root, find sqrt with given precision, check perfect square

int main()
{
    // Main Function placeholder for testing
    return 0;
}
