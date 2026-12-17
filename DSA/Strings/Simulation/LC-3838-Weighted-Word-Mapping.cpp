#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Weighted Word Mapping | LC 3838 | Easy
// Link: https://leetcode.com/problems/weighted-word-mapping/

// Pattern:
// Simulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights){
        string ans = "";

        for(string word : words){
            int wordWeight = 0;

            for(char ch : word){
                wordWeight += weights[ch - 'a'];
            }

            wordWeight %= 26;

            ans.push_back('a' + (26 - wordWeight - 1));
        }
        
        return ans;
    }
};

// Approach:
//   1. Process each word independently from the input array.
//   2. Compute the total weight by summing the weights of all characters in the word.
//   3. Reduce the total weight modulo 26 to map into the lowercase alphabet range.
//   4. Generate the corresponding character using the formula: 'a' + (26 - wordWeight - 1).
//   5. Append each generated character to build the final mapped string.

// Edge cases:
//   Empty word list, zero weights, weights summing to 26, single character words

// TC: O(T)
// T => Total number of characters across all words

// SC: O(W)
// W => Number of words, size of the output string

// Mistakes:
//   Not using modulo 26 before the final character calculation

// Variants:
// Character frequency mapping, weighted string encoding, cipher transformation

int main(){
    return 0;
}
