#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Process String with Special Operations I | LC 3612 | Easy
// Link: https://leetcode.com/problems/process-string-with-special-operations-i/

// Pattern:
// Simulation

// Confidence:
// Revised:

// Intuition:

class Solution{
public:
    string processStr(string s){
        string ans = "";

        for(char ch : s){
            if(ch == '*'){
                if(!ans.empty()) ans.pop_back();
            }    
            else if(ch == '#') ans += ans;
            else if(ch == '%') reverse(ans.begin(), ans.end());
            else ans.push_back(ch); 
        }

        return ans;
    }
};

// Approach:
//   1. Process each character in the string sequentially.
//   2. For '*', remove the last character if the result is not empty.
//   3. For '#', concatenate the current result with itself.
//   4. For '%', reverse the current result string.
//   5. For any other character, append it to the result.

// Edge cases:
//   Empty string, all special characters, single character, operations on empty result

// TC: O(F)
// F => Length of the final generated string

// SC: O(F)
// F => Storage for the result string

// Mistakes:
//   Not checking if result is empty before popping for '*' operation

// Variants:
// Process string with special operations II, string transformation with operations

int main(){
    return 0;
}
