#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: XOR of Numbers in Given Range | TUF 710 |
// Link: https://takeuforward.org/practice/dsa/xor-of-numbers-in-a-given-range

// Pattern:
// Bit Manipulation
// XOR Properties

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
private:
    int XORtillN(int n) {
        if(n % 4 == 1) return 1;
        if(n % 4 == 2) return n+1;
        if(n % 4 == 3) return 0;

        return n; // if(n % 4 == 0)
    }

public:
    int findRangeXOR(int l,int r){
        return XORtillN(l-1) ^ XORtillN(r);
    }
};

// Approach:
//   1. Compute prefix XOR from 0 to N using the N % 4 repeating pattern
//   2. Call prefixXOR on both l - 1 and r
//   3. XOR the two prefix results to cancel the common prefix range
//   4. Return the XOR of the range [l, r]

// Edge cases:
//   l == 1 => XORtillN(0) returns 0, only prefixXOR(r) matters

// TC: O(1)
// C => Constant-time modular arithmetic for each prefix query

// SC: O(1)
// C => One integer variable for intermediate computation

// Mistakes:
//   

// Variants:
// Compute XOR iteratively for small ranges when constraints allow

int main(){
    
    return 0;
}
