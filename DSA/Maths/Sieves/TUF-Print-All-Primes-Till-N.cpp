#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Print All Primes Till N | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/print-all-primes-till-n_1112825

// Pattern:
// Sieve of Eratosthenes

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    vector<int> primeTillN(int n){
        vector<int> isPrime(n+1, 1);

        vector<int> ans;

        for(long long i = 2; i <= n; i++){
            if(isPrime[i]){
                ans.push_back(i);

                for(long long j = i * i; j <= n; j += i){
                    isPrime[j] = false; 
                }
            }
        }

        return ans;
    }
};

// Approach:
//   1. Initialize all numbers from 2 to n as prime candidates.
//   2. Traverse from 2, and for each prime, add it to the result.
//   3. Mark all multiples starting from i*i as non-prime.
//   4. Continue until all numbers up to n are processed.
//   5. Return the list of all primes up to n.

// Edge cases:
//   

// TC: O(N log(log N))
// N => Range up to n for sieve traversal

// SC: O(N)
// N => Boolean array for primality marking

// Mistakes:
//   

// Variants:
// Count primes up to N, primes in range L to R

int main(){
    
    return 0;
}
