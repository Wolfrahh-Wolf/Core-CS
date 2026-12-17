#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Process String with Special Operations II | LC 3614 | Medium
// Link: https://leetcode.com/problems/process-string-with-special-operations-ii-after-k-queries/

// Pattern:
// Reverse Simulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    char processStr(string s, long long k) {
        long long len = 0;

        for(char ch : s){
            if(ch == '*'){
                if(len > 0) len--;
            }
            else if(ch == '#') len *= 2;
            else if(ch != '%') len++;
        }

        if(k >= len) return '.';

        for(int i = s.size() - 1; i >= 0; i--){
            char ch = s[i];

            if(ch == '*') len++;
            else if(ch == '#'){
                len /= 2;

                if(k >= len) k -= len;
            }
            else if(ch == '%') k = len - 1 - k; // NOTE
            else{
                len--;

                if(k == len) return ch;
            }
        }

        return '.';
    }
};

// Approach:
//   1. First compute the final length of the processed string without constructing it.
//   2. If the target index exceeds the length, return '.' as the answer.
//   3. Starting from the end of the operations string, trace the index k backward.
//   4. For '#' map k to the corresponding position in the original half of the string.
//   5. For '%' map k to its position before reversal, for characters check if k matches, and for '*' undo the deletion.

// Edge cases:
//   k out of bounds, '*' on empty result, '#' doubling empty string, '%' on single character

// TC: O(N)
// N => Length of the input string, two passes through operations

// SC: O(1)
// Constant extra space for counters

// Mistakes:
//   Not correctly mapping the index through reversal and duplication operations

// Variants:
// Process string with special operations I, find character after operations, string transformation queries

int main(){
    return 0;
}
