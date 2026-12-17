#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Good Numbers | LC 1922 | Medium
// Link: https://leetcode.com/problems/count-good-numbers/

// Pattern:
// Binary Exponentiation
// Modular Arithmetic
// Recursion

// Confidence:
// Revised:

// Intuition:
//

class Solution {
private:
    long long modPow(long long base, long long exp) {
        long long result = 1;
        long long MOD = 1e9 + 7;

        base %= MOD;

        while(exp > 0){
            if(exp % 2 == 1) result = (result * base) % MOD;
            base = (base * base) % MOD;
            exp /= 2;
        }

        return result;
    }

public:
    int countGoodNumbers(long long n) {
        long long MOD = 1e9 + 7;
        long long evenPos = (n + 1) / 2;
        long long oddPos = n / 2;
        long long res = (modPow(5, evenPos) * modPow(4, oddPos)) % MOD;

        return res;
    }
};

// Approach:
//   1. Count even and odd indexed positions in the number
//   2. Even positions allow 5 choices (0,2,4,6,8), odd positions 4 choices (2,3,5,7)
//   3. Compute 5^evenPos * 4^oddPos using binary exponentiation under modulo
//   4. Return the result after modular multiplication

// Edge cases:
//   n == 0 => returns 1 (empty number is valid)

// TC: O(log N)
// N => Number length for binary exponentiation

// SC: O(1)
// Constant space for modular arithmetic

// Mistakes:
//

// Variants:
// Use recursive modular exponentiation instead of iterative

int main(){
    // Main Function placeholder for testing
    return 0;
}
