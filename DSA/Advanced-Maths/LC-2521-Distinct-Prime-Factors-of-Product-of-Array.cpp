#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Distinct Prime Factors of Product of Array | LC 2521 | Medium
// Link: https://leetcode.com/problems/distinct-prime-factors-of-product-of-array/

// Pattern:
// Prime Factorization
// Set for Distinct Elements

// Confidence:
// Revised:

// Intuition:
//   

// Optimal
// Best Fit in case of 
// Small Constraints and Low Max Value
class Solution {
public:
    int distinctPrimeFactors(vector<int>& nums) {
        set<int> primes;

        for(int num : nums){
            for(int i = 2; i * i <= num; i++){
                if(num % i == 0){
                    primes.insert(i);

                    while(num % i == 0) num /= i;
                }
            }

            if(num > 1) primes.insert(num);
        }

        return primes.size();
    }
};

// Approach:
//   1. For each number, extract prime factors by trial division up to sqrt.
//   2. Insert each prime factor into a set to keep only distinct values.
//   3. Divide out all occurrences of each factor to avoid duplicates.
//   4. If remainder > 1 after trial division, it is also a prime factor.
//   5. Return the set size.

// Edge cases:
//   

// TC: O(N * sqrt(M))
// N => Number of elements in array
// M => Maximum element, factorization cost per number

// SC: O(K)
// K => Number of distinct prime factors stored in set

// Mistakes:
//   

// =============================================================
// Optimal

// Best Fit in case of 
// Many prime factorizations
// Large max value
// Repeated prime queries
class Solution {
public:
    int distinctPrimeFactors(vector<int>& nums) {
        int maxi = *max_element(nums.begin(), nums.end());

        vector<int> SPF(maxi + 1, 1);

        for(int i = 2; i <= maxi; i++){
            if(SPF[i] == 1){
                SPF[i] = i;

                for(long long j = i * i; j <= maxi; j += i){
                    if(SPF[j] == 1) SPF[j] = i;
                }
            }
        }

        set<int> primes;

        for(int i = 0; i < nums.size(); i++){
            int num = nums[i];

            while(num != 1){
                primes.insert(SPF[num]);
                num /= SPF[num];
            }
        }

        return primes.size();
    }
};

// Approach:
//   1. Find maximum element and build SPF sieve up to that value.
//   2. Mark each prime as its own SPF and assign to multiples.
//   3. For each array element, repeatedly divide by SPF to extract factors.
//   4. Insert each factor into a set for distinct counting.
//   5. Return set size.

// Edge cases:
//   

// TC: O(M log(log M) + N log M)
// M => Maximum element for SPF precomputation
// N => Number of elements, each factorized in O(log M)

// SC: O(M + K)
// M => SPF array storage
// K => Distinct prime factors in set

// Mistakes:
//   

int main(){
    
    return 0;
}
