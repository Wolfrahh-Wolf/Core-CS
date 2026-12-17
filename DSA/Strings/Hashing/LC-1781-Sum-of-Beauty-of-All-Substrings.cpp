#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sum of Beauty of All Substrings | LC 1781 | Medium
// Link: https://leetcode.com/problems/sum-of-beauty-of-all-substrings/

// Pattern:
// Hashing
// Frequency Counting

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int beautySum(string s) {
        int totalBeauty = 0;

        for(int i = 0; i < s.size(); i++){
            vector<int> freq(26, 0);

            for(int j = i; j < s.size(); j++){
                freq[s[j] - 'a'] += 1;

                int maxFreq = INT_MIN;
                int minFreq = INT_MAX;

                for(int f : freq){
                    if(f > 0){
                        maxFreq = max(maxFreq, f);
                        minFreq = min(minFreq, f);
                    }
                }

                totalBeauty += maxFreq - minFreq;
            }
        }

        return totalBeauty;
    }
};

// Approach:
//   1. Generate all substrings by fixing a start index and extending the end
//   2. Maintain a frequency array for the current substring as end expands
//   3. For each substring, find max and min non-zero character frequencies
//   4. Beauty = maxFreq - minFreq; accumulate into total

// Edge cases:
//   single character string => beauty is 0 for the only substring

// TC: O(N x N x 26)
// N => O(N^2) substrings; O(26) to scan frequency array per substring

// SC: O(26) = O(1)
// C => Fixed frequency array of size 26

// Mistakes:
//   

// Variants:
// Use hash map for non-lowercase alphabet character sets

int main(){
    
    return 0;
}
