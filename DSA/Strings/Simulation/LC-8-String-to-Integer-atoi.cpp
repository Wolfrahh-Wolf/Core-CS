#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: String to Integer (atoi) | LC 8 | Medium
// Link: https://leetcode.com/problems/string-to-integer-atoi/

// Pattern:
// String Parsing (Simulation)

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int myAtoi(string input) {
        int n = input.size();
        int i = 0;
        int result = 0;
        int sign = 1;

        while(i < n && isspace(input[i])) i++;

        if(input[i] == '-'){
            sign = -1;
            i++;
        }
        else if(input[i] == '+'){
            sign = 1;
            i++;
        }
        else sign = 1;

        while(i < n && input[i] - '0' >= 0 && input[i] - '0' <= 9){

            if (result > INT_MAX/10 || (result == INT_MAX/10 && input[i] - '0' > INT_MAX%10)){

            return sign == 1 ? INT_MAX : INT_MIN;
            }

            result = (result * 10) + (input[i] - '0');
            i++;
        }

        return result * sign;
    }
};

// Approach:
//   1. Skip leading whitespace characters and determine the sign of the number.
//   2. Traverse the string digit by digit, constructing the integer value.
//   3. Before adding each digit, check for overflow or underflow conditions.
//   4. Stop parsing when a non-digit character is encountered.
//   5. Return the final signed integer, clamped to the 32-bit integer range.

// Edge cases:
//   Leading zeros, overflow, underflow, empty string, no digits, special characters

// TC: O(N)
// N => Length of the string, single pass through the string

// SC: O(1)
// Constant extra space for counters and sign

// Mistakes:
//   Not checking overflow before multiplying by 10 and adding the new digit

// Variants:
// Implement strStr(), parse integer with base conversion, number parsing with edge cases

int main(){
    return 0;
}
