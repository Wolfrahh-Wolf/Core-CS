#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Number of Substrings Containing All Three Characters | LC 1358 | Medium
// Link: https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/

// Pattern:
// Sliding Window
// Last Seen Indices

// Confidence:
// Revised:

// Intuition:

class Solution{
public:
    int numberOfSubstrings(string s){
        int n = s.size();
        vector<int> lastSeen(3, -1);

        int cnt = 0;

        for(int i = 0; i < n; i++){
            lastSeen[s[i] - 'a'] =  i;

            cnt += 1 + min({lastSeen[0], lastSeen[1], lastSeen[2]});
        }

        return cnt;
    }
};

// Approach:
//   1. Track the last seen indices of 'a', 'b', and 'c' in an array of size 3.
//   2. Traverse the string and update the last seen position of the current character.
//   3. For every index, find the minimum among the three last seen positions.
//   4. Add 1 plus the minimum last seen index to the count of valid substrings.
//   5. Return the accumulated count of all valid substrings ending at each position.

// Edge cases:
//   String shorter than 3 characters, missing one of the characters, all same characters

// TC: O(N)
// N => Length of the string, single pass through the string

// SC: O(1)
// Constant space for the last seen array of size 3

// Mistakes:
//   Not initializing lastSeen with -1 to handle characters not yet seen

// Variants:
// Longest substring with at most K distinct characters, count substrings with K distinct chars

int main(){
    return 0;
}
