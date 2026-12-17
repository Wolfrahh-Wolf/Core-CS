#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Prime Factorisation of a Number | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/prime-factorisation_1175972

// Pattern:
// Smallest Prime Factor (SPF) Sieve
// Prime Factorization

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    vector<vector<int>> primeFactors(vector<int>& queries){
        vector<vector<int>> ans;

        int max = *max_element(queries.begin(), queries.end());

        vector<int> SPF(max + 1, 1);

        for(int i = 2; i <= max; i++){
            if(SPF[i] == 1){
                SPF[i] = i;

                for(int j = i * i; j <= max; j+=i){
                    if(SPF[j] == 1) SPF[j] = i;
                }
            }
        }

        for(int num : queries){
            vector<int> primeFact;

            while(num > 1){
                primeFact.push_back(SPF[num]);

                num /= SPF[num];
            }

            ans.push_back(primeFact);
        }

        return ans;
    }
};

// Approach:
//   1. Find maximum value across all queries.
//   2. Precompute SPF for every integer up to max using sieve.
//   3. For each prime, mark its multiples with SPF if unmarked.
//   4. For each query, repeatedly divide by SPF to collect factors.
//   5. Return collected factor lists for all queries.

// Edge cases:
//   

// TC: O(M log(log M) + Q log M)
// M => Maximum query value for SPF precomputation
// Q => Number of queries, each needing log M divisions

// SC: O(M + Q)
// M => SPF array storage for sieve
// Q => Output storage for factor lists

// Mistakes:
//   

// Variants:
// Individual prime factorisation for a single number

int main(){
    
    return 0;
}
