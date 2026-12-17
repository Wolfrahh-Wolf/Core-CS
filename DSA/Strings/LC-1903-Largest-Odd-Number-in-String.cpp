#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Largest Odd Number in String | LC 1903 | Easy
// Link: https://leetcode.com/problems/largest-odd-number-in-string/

// Pattern:
// Greedy Traversal

// Confidence:
// Revised:

// Intuition:

class Solution{	
public:		
    string largestOddNumber(string& s){
        int idx = s.size() - 1;
        int start = 0;
        int end;
        
        while(idx >= 0 && s[idx] % 2 == 0) idx--;
        end = idx;

        while(start <= end && s[start] == '0') start++;

        return s.substr(start, end - start + 1);
    }
};

// Approach:
//   1. Traverse from the end of the string to find the rightmost odd digit.
//   2. The largest odd number must end at this position since any prefix ending before it would be smaller.
//   3. Skip leading zeros from the starting position.
//   4. Return the substring from the first non-zero character to the rightmost odd digit.
//   5. If no odd digit exists, return an empty string.

// Edge cases:
//   No odd digits, all zeros, single digit, string with only even digits

// TC: O(N)
// N => Length of the string, two passes through the string

// SC: O(1)
// Ignoring the output string returned by substr()

// Mistakes:
//   Not handling the case when no odd digit exists in the string

// Variants:
// Largest even number in string, largest number divisible by K, largest substring with specific property

int main(){
    return 0;
}
