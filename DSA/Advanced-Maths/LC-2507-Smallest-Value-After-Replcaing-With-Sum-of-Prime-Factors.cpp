#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Smallest Value After Replacing With Sum of Prime Factors | LC 2507 | Medium
// Link: https://leetcode.com/problems/smallest-value-of-the-rearranged-number/

// Pattern:
// Prime Factorization
// Simulation

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
private:
    int getPrimeSum(int n){
        int primeSum = 0;

        for(int i = 2; i * i <= n; i++){ // optimization => i * i
            while(n % i == 0){
                primeSum += i;
                n /= i;
            }
        }

        if(n > 1) primeSum += n; // Edge Case for Optimization

        return primeSum;
    }

public:
    int smallestValue(int n) {
        int primeSum = getPrimeSum(n);

        while(n != primeSum){
            n = primeSum;
            primeSum = getPrimeSum(n);
        }

        return primeSum;

    }
};

// Approach:
//   1. Compute sum of prime factors of n (with multiplicity).
//   2. Replace n with this sum.
//   3. Repeat until n equals its prime factor sum (fixed point).
//   4. Return the stable value.
//   5. Factorize by trial division up to sqrt(n) each iteration.

// Edge cases:
//   

// TC: O(K * sqrt(N))
// K => Number of replacement iterations until fixed point
// N => Initial value, factorization takes sqrt(current) each time

// SC: O(1)

// Mistakes:
//   

// Variants:
// Smallest Prime Factor sieve for bulk queries

int main(){
    
    return 0;
}
