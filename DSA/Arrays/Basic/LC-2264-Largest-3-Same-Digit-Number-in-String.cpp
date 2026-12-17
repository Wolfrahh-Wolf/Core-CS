#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Largest 3-Same-Digit Number in String | LC 2264 | Easy
// Link: https://leetcode.com/problems/largest-3-same-digit-number-in-string/

// Pattern:
// String Search
// Brute Force

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    string largestGoodInteger(string num) {
        int strSize = num.size();
        string arr[] = {"999", "888", "777", "666", "555", "444", "333", "222", "111", "000"};
        for(int i = 0; i < 10; i++){
            if(num.find(arr[i]) != string::npos) return arr[i];
        }
        return "";

    }
};

// Approach:
//   1. Define all possible 3-same-digit strings from "999" to "000" in descending order.
//   2. Search for each candidate in the input string from largest to smallest.
//   3. Return the first match found.
//   4. Return empty string if no such substring exists.

// Edge cases:
//   

// TC: O(N * M)
// N => Length of input string, M = 10 constant candidates with find() cost

// SC: O(1)
// Fixed array of 10 candidate strings

// Mistakes:
//   Overlapping matches don't matter since we return first (largest) found

// Variants:
// Find longest consecutive same-digit substring

int main() {
    
    return 0;
}
