#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Check if the i-th Bit is Set or Not | TUF | Easy
// Link: https://www.naukri.com/code360/problems/check-if-the-i-th-bit-is-set-or-not_630458

// Pattern:
// Bit Manipulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    bool checkIthBit(int n, int i){
        return n & (1 << i);
    }
};

// Approach:
//   1. Create a bitmask by left shifting 1 to the i-th position.
//   2. Perform bitwise AND between n and the bitmask.
//   3. If the result is non-zero, the i-th bit is set.
//   4. Otherwise, the i-th bit is unset.

// Edge cases:
//   Negative numbers, zero, i out of range

// TC: O(1)

// SC: O(1)

// Mistakes:
//   Using wrong shift direction or not checking result properly

// Variants:
// Check if bit is unset, toggle i-th bit, set i-th bit

int main(){
    return 0;
}
