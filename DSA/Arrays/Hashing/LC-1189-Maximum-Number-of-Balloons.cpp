#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Number of Balloons | LC 1189 | Easy
// Link: https://leetcode.com/problems/maximum-number-of-balloons/

// Pattern:
// Hashing
// Frequency Counting

// Confidence:
// Revised:

// Intuition:
//   Frequency Counting => Hashing

class Solution{
public:
    int maxNumberOfBalloons(string text){
        vector<int> freq(26, 0);
    
        for(char ch : text) freq[ch - 'a']++;

        return min({
            freq['b' - 'a'],
            freq['a' - 'a'],
            freq['l' - 'a'] / 2,
            freq['o' - 'a'] / 2,
            freq['n' - 'a']
        });
    }
};

// Approach:
//   1. Count frequency of every character in the text
//   2. The word "balloon" requires b:1, a:1, l:2, o:2, n:1
//   3. Divide frequencies of 'l' and 'o' by 2 since they appear twice
//   4. Return the minimum among all required character contributions

// Edge cases:
//   text shorter than "balloon" => at least one character has count 0, returns 0

// TC: O(N)
// N => Length of the text for single pass frequency counting

// SC: O(1)
// C => Fixed frequency array of size 26

// Mistakes:
//   

// Variants:
// Use an unordered_map for arbitrary character sets beyond lowercase English letters

int main(){
    
    return 0;
}
