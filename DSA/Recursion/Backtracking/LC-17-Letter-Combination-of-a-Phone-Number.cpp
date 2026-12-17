#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Letter Combinations of a Phone Number | LC 17 | Medium
// Link: https://leetcode.com/problems/letter-combinations-of-a-phone-number/

// Pattern:
// Backtracking
// Recursive String Building

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    void func(int idx, string s, string digits, vector<string> &ans, string combos[]){
        if(idx == digits.size()){
            ans.push_back(s);
            return;
        }

        int digit = digits[idx] - '0';
        for(int i = 0; i < combos[digit].size(); i++){
            func(idx+1, s + combos[digit][i], digits, ans, combos);
        }
    }

public:
    vector<string> letterCombinations(string digits){
        vector<string> ans;
        string s = "";
        string combos[] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};

        func(0, s, digits, ans, combos);
        return ans;
    }
};

// Approach:
//   1. Use recursion to build all possible letter combinations based on digit-to-character mapping.
//   2. For each digit, iterate through its mapped characters and append one character at a time.
//   3. When the index reaches the end of the digits string, store the formed combination.
//   4. This explores all possible combinations depth-first using backtracking.

// Edge cases:
//   Empty input, single digit, digits with no letters (0, 1)

// TC: O(4^N * N)
// N => Length of digits string
// O(4^N) => Maximum combinations (since max 4 letters per digit)
// O(N) => Storing each combination in answer

// SC: O(N)
// N => Recursive stack depth + current string construction

// Mistakes:
//   Not handling empty input string properly

// Variants:
// Phone keypad combinations, generate all valid IP addresses, letter tile possibilities

int main()
{
    // Main Function placeholder for testing
    return 0;
}
