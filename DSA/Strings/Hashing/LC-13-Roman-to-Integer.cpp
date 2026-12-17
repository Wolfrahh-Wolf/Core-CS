#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Roman to Integer | LC 13 | Easy
// Link: https://leetcode.com/problems/roman-to-integer/

// Pattern:
// Hashing
// Greedy

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int romanToInt(string s) {
        unordered_map <char, int> roman = {{'M', 1000},
                                           {'D', 500},
                                           {'C', 100},
                                           {'L', 50},
                                           {'X' , 10},
                                           {'V', 5},
                                           {'I', 1}};

        int n = s.size();
        int intVal = 0;
        int i = 0;

        for(int i = 0; i < n-1; i++){
            if(roman[s[i]] < roman[s[i+1]]){
                intVal -= roman[s[i]];
            }
            else intVal += roman[s[i]];
        }

        intVal += roman[s[n-1]];

        return intVal;
    }
};

// Approach:
//   1. Build a hash map of Roman numeral character to integer values
//   2. Traverse left to right, subtracting when current is less than next (subtractive pair)
//   3. Adding when current is greater than or equal to next
//   4. Add the last symbol value and return the total

// Edge cases:
//   single character Roman numeral => loop skips, last symbol added directly

// TC: O(N)
// N => Length of the Roman numeral string; single pass

// SC: O(1)
// C => Fixed-size hash map with 7 Roman numeral entries

// Mistakes:
//   

// Variants:
// Use a switch or array lookup instead of hash map for slight performance gain

int main(){
    
    return 0;
}
