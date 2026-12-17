#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Set the Rightmost Bit | TUF | Easy
// Link: https://www.naukri.com/code360/problems/set-the-rightmost-bit_630462

// Pattern:
// Bit Manipulation

// Confidence:
// Revised:

// Intuition:

int setRightmostUnsetBit(int n){
    // Use bitwise OR with n+1 to set rightmost 0
    return n | (n + 1);
}

// Approach:
//   1. Add 1 to the number to flip the rightmost unset bit and reset trailing set bits.
//   2. Perform bitwise OR between n and (n + 1).
//   3. The result sets the rightmost unset bit while preserving all existing set bits.

// Edge cases:
//   All bits set, zero input, negative numbers

// TC: O(1)

// SC: O(1)

// Mistakes:
//   Not handling case when all bits are already set

// Variants:
// Clear rightmost set bit, toggle rightmost bit, find rightmost unset bit

int main(){
    return 0;
}
