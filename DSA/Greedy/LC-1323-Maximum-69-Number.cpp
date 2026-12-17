#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum 69 Number | LC 1323 | Easy
// Link: https://leetcode.com/problems/maximum-69-number/

// Pattern:
// Greedy

// Confidence:
// Revised:

// Intuition:
//   To maximize the number, change the leftmost occurrence of '6' to
//   '9'. Since 9 > 6, replacing the most significant 6 gives the
//   largest possible increase.

class Solution {
public:
    int maximum69Number (int num) {
        string s = to_string(num);

        int n = s.size();

        for(int i = 0; i < n; i++){
            if(s[i] == '6'){
                s[i] = '9';
                return stoi(s);
            }
        }

        return num;
    }
};

// Approach:
//   1. Convert the number to a string.
//   2. Traverse the digits from left to right.
//   3. Change the first '6' encountered to '9'.
//   4. Convert back to integer and return.
//   5. If no '6' exists, return the original number.

// Edge cases:
//   No 6 in number, all 6s, single digit 6, single digit 9, number with 6 at end

// TC: O(N)
// N => Number of digits

// SC: O(N)
// Space for string representation

// Mistakes:
//   Changing the rightmost 6 instead of the leftmost, which gives a smaller increase

// Variants:
// Maximum number after flipping digits, minimum number after k flips, largest divisible number

int main(){
    // Main Function placeholder for testing
    return 0;
}
