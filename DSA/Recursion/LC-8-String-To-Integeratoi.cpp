#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: String to Integer (atoi) | LC 8 | Medium
// Link: https://leetcode.com/problems/string-to-integer-atoi/

// Pattern:
// String Parsing
// Simulation

// Confidence:
// Revised:

// Intuition:
//   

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
//   1. Skip all leading whitespace characters.
//   2. Parse the sign (+ or -) if present, defaulting to positive.
//   3. Read digits one by one, building the integer result.
//   4. Check for overflow before each digit is added.
//   5. Return the signed result clamped to 32-bit integer range.

// Edge cases:
//   Overflow for values exceeding INT_MAX/INT_MIN boundaries

// TC: O(N)
// N => Length of the string, single pass

// SC: O(1)

// Mistakes:
//   INT_MAX%10 is 7 so digit > 7 overflows for positive; digit < -8 for negative

// Variants:
// Robust string-to-integer with full validation

int main()
{
    
    return 0;
}
