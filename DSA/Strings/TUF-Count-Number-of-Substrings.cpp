#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Number of Substrings With Odd Character Frequency | TUF | Medium
// Link: https://www.naukri.com/code360/problems/count-number-of-substrings_630474

// Pattern:
// Bit Manipulation
// Prefix XOR
// Hash Map
// Prefix Frequency Counting

// Confidence:
// Revised:

// Intuition:

class Solution{
public:
    long long countSubstrings(string s){
        int n = s.size();

        unordered_map<int, long long> freq;

        long long cnt = 0;

        int mask = 0;
        freq[0] = 1;

        for(int i = 0; i < n; i++){
            mask ^= (1 << (s[i] - 'a'));   

            cnt += freq[mask];

            for(int j = 0; j <= 9; j++){
                int newMask = mask ^ (1 << j);
                cnt += freq[newMask];
            }

            freq[mask]++;            
        }
        
        return cnt;
    }
}; 

// Approach:
//   1. Maintain a 10-bit mask representing the parity of character frequencies in the prefix.
//   2. Toggle the corresponding bit whenever a character is encountered.
//   3. For each position, count previous prefixes having the same mask for even-frequency substrings.
//   4. Also check masks differing by exactly one bit for substrings with odd single character frequency.
//   5. Store the frequency of the current mask in a hash map for subsequent prefix comparisons.

// Edge cases:
//   Single character, all same characters, empty string, string with all distinct characters

// TC: O(N)
// N => Traverse the string
// 10 => Check masks differing by one bit per position

// SC: O(N)
// N => Hash map storing prefix mask frequencies

// Mistakes:
//   Not counting masks that differ by exactly one bit for odd-frequency substrings

// Variants:
// Count substrings with even frequency, XOR sum of substrings, prefix XOR techniques

int main(){
    return 0;
}
