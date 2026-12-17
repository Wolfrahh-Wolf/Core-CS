#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Primes | LC 240 | Medium
// Link: https://leetcode.com/problems/count-primes/

// Pattern:
// Sieve of Eratosthenes

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    int countPrimes(int n){
        if(n <= 2) return 0;

        vector<int> isPrime(n, 1);

        int cnt = 0;

        for(long long i = 2; i < n; i++){
            if(isPrime[i]){
                cnt++;

                for(long long j = i * i; j < n; j += i){
                    isPrime[j] = false; 
                }
            }
        }

        return cnt;
    }
};

// Approach:
//   1. Return 0 if n <= 2 (no primes below 2).
//   2. Initialize all numbers as prime candidates.
//   3. Iterate from 2, count each prime and mark its multiples.
//   4. Start marking from i*i since smaller multiples are already handled.
//   5. Return total prime count less than n.

// Edge cases:
//   

// TC: O(N log(log N))
// N => Range up to n for sieve traversal

// SC: O(N)
// N => Boolean array for primality marking

// Mistakes:
//   

// Variants:
// Count primes in range L to R

int main(){
    
    return 0;
}
