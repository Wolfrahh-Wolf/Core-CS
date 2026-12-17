#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Odd Numbers in an Interval Range | LC 1523 | Easy
// Link: https://leetcode.com/problems/count-odd-numbers-in-an-interval-range/

// Pattern:
// Arithmetic Progression
// Math

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int countOdds(int low, int high) {
        if(low % 2 == 0) low++;
        if(high % 2  == 0) high--;

        return ((high - low) / 2) + 1;
    }
};

// Approach:
//   1. Adjust low to the next odd number if it is even.
//   2. Adjust high to the previous odd number if it is even.
//   3. After adjustment, the range [low, high] contains only odd numbers.
//   4. Compute count using the formula for arithmetic progression: ((high - low) / 2) + 1.

// Edge cases:
//   

// TC: O(1)
// SC: O(1)

// Mistakes:
//   Both low and high even → range might be empty

// Variants:
// Count even numbers in range

int main(){
    
    return 0;
}
