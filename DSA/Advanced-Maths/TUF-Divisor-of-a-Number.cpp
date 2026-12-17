#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Divisor of a Number | TUF | Medium
// Link: https://www.naukri.com/code360/problems/divisor-of-a-number_657014

// Pattern:
// Factor Enumeration
// Square Root Optimization

// Confidence:
// Revised:

// Intuition:

class Solution{
public:
    vector<int> divisors(int n){
        vector<int> ans;

        int sqrtN = sqrt(n);

        for(int i = 1; i <= sqrtN; i++){
            if(n % i == 0){
                ans.push_back(i);

                if(i * i != n) ans.push_back(n / i);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};

// Approach:
//   1. Iterate from 1 to sqrt(N) to find all divisors efficiently.
//   2. Whenever a divisor i is found, both i and N/i are divisors.
//   3. Store both divisors while avoiding duplicates for perfect squares.
//   4. Since divisors are collected in arbitrary order, sort the result.
//   5. Return the sorted list of all divisors.

// Edge cases:
//   n equals 1, prime numbers, perfect squares, large numbers

// TC: O(√N * log(√N))
// √N => Maximum number of divisors collected
// Sorting dominates after enumeration

// SC: O(√N)
// Storing all divisors in the result vector

// Mistakes:
//   Not checking for perfect square duplicates when storing n/i

// Variants:
// Count divisors, sum of divisors, find kth divisor

int main(){
    // Main Function placeholder for testing
    return 0;
}
