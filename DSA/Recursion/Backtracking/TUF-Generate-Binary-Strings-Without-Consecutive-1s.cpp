#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Generate Binary Strings Without Consecutive 1s | TUF | Medium
// Link: https://www.naukri.com/code360/problems/generate-all-binary-strings_630452

// Pattern:
// Backtracking
// Recursive String Construction with Constraint

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    void backtrack(int n, string s, char prev, vector<string> &ans){
        if(s.length() == n){
            ans.push_back(s);
            return;
        }

        backtrack(n, s + "0", '0', ans);
        if(prev != '1'){
            backtrack(n, s + "1", '1', ans);
        }
    }

public:
    vector<string> generateBinaryStrings(int n) {
        vector<string> ans;

        backtrack(n, "", '0', ans);

        return ans; 
    }
};

// Approach:
//   1. Use recursion to generate binary strings of length n.
//   2. Always allow appending '0' to the current string.
//   3. Append '1' only if the previous character was not '1' to avoid consecutive ones.
//   4. When the string length reaches n, store it in the result.

// Edge cases:
//   n equals 1, n equals 2, no consecutive ones constraint

// TC: O(2^N)
// N => Length of the binary string

// SC: O(N)
// N => Recursive stack + current string construction

// Mistakes:
//   Allowing consecutive 1s by not checking the previous character

// Variants:
// Generate binary strings with k consecutive 1s, generate Gray code, Fibonacci words

int main()
{
    // Main Function placeholder for testing
    return 0;
}
