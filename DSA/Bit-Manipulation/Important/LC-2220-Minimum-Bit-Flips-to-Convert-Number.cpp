#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Bit Flips to Convert Number | LC 2220 | Easy
// Link: https://leetcode.com/problems/minimum-bit-flips-to-convert-number/

// Pattern:
// Bit Manipulation
// XOR Properties
// Brian Kernighan's Algorithm

// Confidence:
// Revised:

// Intuition:
//   

class Solution{   
public:    
    int minBitFlips(int start, int goal){
        int temp = start ^ goal;

        int cnt = 0;

        while(temp){
            temp &= temp - 1;
            cnt++; // count the No of removed set Bits 
        }

        return cnt;
    }
};

// Approach:
//   1. XOR start and goal to get bits at positions that differ
//   2. Count set bits using Brian Kernighan's algorithm (temp & temp - 1)
//   3. Each iteration clears the rightmost set bit, increment counter
//   4. Return count as minimum bit flips required

// Edge cases:
//   start == goal => XOR is 0, no flips needed, returns 0

// TC: O(S)
// S => Number of set bits in the XOR result

// SC: O(1)
// C => Temporary XOR value and counter variable

// Mistakes:
//   

// Variants:
// Use built-in __builtin_popcount on the XOR result

int main(){
    
    return 0;
}
