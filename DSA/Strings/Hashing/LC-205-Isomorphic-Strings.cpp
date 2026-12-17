#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Isomorphic Strings | LC 205 | Easy
// Link: https://leetcode.com/problems/isomorphic-strings/

// Pattern:
// Hashing

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        vector<int> hashArr1(256, 0);
        vector<int> hashArr2(256, 0);

        for(int i = 0; i < s.size(); i++){
            if(hashArr1[s[i]] != hashArr2[t[i]]) return false;

            hashArr1[s[i]] = i+1;
            hashArr2[t[i]] = i+1;            
        }

        return true;        
    }
};

// Approach:
//   1. Maintain two hash arrays storing the last seen position of each character
//   2. For every index, the last positions of characters from both strings must match
//   3. If they differ, the mapping is inconsistent and strings are not isomorphic
//   4. Update both positions and continue checking all characters

// Edge cases:
//   different lengths => handled implicitly; mismatched positions detected

// TC: O(N)
// N => Length of the strings; single pass comparison

// SC: O(1)
// C => Fixed-size hash arrays of size 256

// Mistakes:
//   

// Variants:
// Use two unordered_maps for arbitrary character sets

int main(){
    
    return 0;
}
