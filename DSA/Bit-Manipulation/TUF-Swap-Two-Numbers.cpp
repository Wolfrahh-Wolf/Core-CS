#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Swap Two Numbers | TUF | Easy
// Link: https://www.naukri.com/code360/problems/swap-two-numbers_630463

// Pattern:
// Bit Manipulation (XOR Swap)

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    void swap(int &a, int &b){
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }
};

// Approach:
//   1. Use XOR operation to swap two numbers without a temporary variable.
//   2. First XOR stores combined information of both values.
//   3. Second XOR extracts the original first value into the second variable.
//   4. Third XOR extracts the original second value into the first variable.

// Edge cases:
//   Swapping with self, negative numbers, zero values

// TC: O(1)

// SC: O(1)

// Mistakes:
//   Not handling the case where both variables reference the same memory location

// Variants:
// Swap without XOR using addition/subtraction, swap array elements in place

int main(){
    return 0;
}
