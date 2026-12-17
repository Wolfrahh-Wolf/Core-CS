#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count the Number of Set Bits | TUF | Easy
// Link: https://www.naukri.com/code360/problems/count-the-number-of-set-bits_630459

// Pattern:
// Bit Manipulation (Brian Kernighan's Algorithm)

// Confidence:
// Revised:

// Intuition:

// Algorithm:
// Brian Kernighan's Algorithm
// => Removes the rightmost set bit in each iteration.

class Solution {
public:
    int countSetBits(int n){
        int cnt = 0;

        while(n){
            n &= n - 1;
            cnt++;

        }

        return cnt;
    }
};

// Approach:
//   1. Repeatedly remove the rightmost set bit using n &= (n - 1).
//   2. Each operation removes exactly one set bit from the number.
//   3. Count the number of iterations performed.
//   4. The count equals the total number of set bits in n.

// Edge cases:
//   Zero input, single set bit, all bits set, negative numbers

// TC: O(No of Set Bits)
// Each iteration removes one set bit

// SC: O(1)

// Mistakes:
//   Not handling zero input which should return 0

// Variants:
// Count set bits in range, find next higher number with same set bits, bit reversal

// ===================================
// Better Sol => Manual Traversal

class Solution {
public:
    int countSetBits(int n){
        int cnt = 0;
        for(int i = 0; i < 32; i++){
            if(n & 1 << i) cnt++;
        }

        return cnt;
    }
};

// Approach:
//   1. Traverse all 32 bit positions in the integer.
//   2. Create a bitmask by left shifting 1 to the current position.
//   3. Perform bitwise AND between n and the bitmask.
//   4. If the result is non-zero, increment the set bit count.

// Edge cases:
//   Zero input, single set bit, all bits set, negative numbers

// TC: O(1)
// Fixed 32 iterations regardless of input

// SC: O(1)

// Mistakes:
//   Not iterating through all 32 bit positions

// Variants:
// Count set bits in range, find next higher number with same set bits, bit reversal

int main(){
    return 0;
}
