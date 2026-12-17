#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Primes in Range L to R | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/count-primes_1214584

// Pattern:
// Sieve of Eratosthenes
// Prefix Sum

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    vector<int> primesInRange(vector<vector<int>>& queries){
        if(queries.empty()) return {};

        int maxi = 0;

        for(auto& query : queries){
            maxi = max(maxi, query[1]);
        }

        vector<bool> isPrime(maxi + 1, true);

        isPrime[0] = false;
        isPrime[1] = false;

        for(int p = 2; p * p <= maxi; p++){
            if(isPrime[p]){
                for(int multiple = p * p; multiple <= maxi; multiple += p){
                    isPrime[multiple] = false;
                }
            }
        }

        vector<int> prefixPrime(maxi + 1, 0);

        for(int i = 1; i <= maxi; i++){
            prefixPrime[i] = prefixPrime[i - 1];

            if(isPrime[i]){
                prefixPrime[i]++;
            }
        }

        vector<int> ans;

        for(auto& query : queries){
            int l = query[0];
            int r = query[1];

            if(l == 0) ans.push_back(prefixPrime[r]);
            else ans.push_back(prefixPrime[r] - prefixPrime[l - 1]);
        }

        return ans;
    }
};

// Approach:
//   1. Find maximum right boundary across all queries.
//   2. Run Sieve of Eratosthenes to mark primes up to max.
//   3. Build prefix sum array counting primes from 1 to each index.
//   4. For each query [l, r], compute count using prefix differences.
//   5. Return result for all queries.

// Edge cases:
//   

// TC: O(M log(log M) + Q)
// M => Maximum value across all query ranges for sieve
// Q => Number of queries answered in O(1) each

// SC: O(M)
// M => Sieve array and prefix sum array storage

// Mistakes:
//   

// Variants:
// Individual range prime count for a single query

int main(){
    
    return 0;
}
