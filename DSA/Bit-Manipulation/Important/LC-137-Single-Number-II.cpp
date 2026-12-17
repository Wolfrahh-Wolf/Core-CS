#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Single Number II | LC 137 | Medium
// Link: https://leetcode.com/problems/single-number-ii/

// Pattern:
// Bit Manipulation
// XOR Properties

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ones = 0;
        int twos = 0;

        for(int i = 0; i < nums.size(); i++){
            ones = (ones ^ nums[i]) & ~twos;
            twos = (twos ^ nums[i]) & ~ones;
        }

        return ones;
    }
};

// Approach:
//   1. Initialize two bitmasks ones and twos to zero
//   2. For each number, update ones and twos to track bit occurrences modulo 3
//   3. Bit appears once in ones, twice in twos, cleared on third occurrence
//   4. Return ones which holds the unique element

// Edge cases:
//   

// TC: O(N)
// N => Single pass through all elements

// SC: O(1)
// C => Two integer bitmasks regardless of input size

// Mistakes:
//   

// Variants:
// Count set bits at each position modulo 3 across 32 bits

int main(){
    
    return 0;
}
