#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Remove Duplicate Letters | LC 316 | Medium
// Link: https://leetcode.com/problems/remove-duplicate-letters/

// Pattern:
// Greedy
// Monotonic Stack

// Confidence:
// Revised:

// Intuition:
//   Build the result character by character using a stack. For each
//   character, skip if already included. Otherwise, pop larger
//   characters from the stack if they appear later, keeping the
//   result in lexicographically smallest order.

class Solution{
public:
    string removeDuplicateLetters(string s){
        vector<int> lastIdx(26);
        vector<bool> visited(26, false);

        for(int i = 0; i < s.size(); i++){
            lastIdx[s[i] - 'a'] = i;
        }

        string ans;

        for(int i = 0; i < s.size(); i++){
            char ch = s[i];

            if(visited[ch - 'a']) continue;

            while(!ans.empty() &&
                  ans.back() > ch && lastIdx[ans.back() - 'a'] > i){
                visited[ans.back() - 'a'] = false;
                ans.pop_back();
            }

            ans.push_back(ch);
            visited[ch - 'a'] = true;
        }

        return ans;
    }
};

// Approach:
//   1. Record the last occurrence index of every character.
//   2. Traverse the string, skipping characters already in the result.
//   3. While the current character is smaller than the stack top and the top appears later, pop it.
//   4. Push the current character onto the stack and mark as visited.
//   5. Return the stack as the lexicographically smallest result with all unique characters.

// Edge cases:
//   All same characters, all unique characters, reverse sorted characters, single character, empty string

// TC: O(N)
// N => Length of the string

// SC: O(1)
// Constant extra space (26 character slots)

// Mistakes:
//   Not tracking last occurrence, which could cause popping a character that doesn't appear again

// Variants:
// Smallest subsequence of distinct characters, remove k digits, remove duplicate letters with custom order

int main(){
    // Main Function placeholder for testing
    return 0;
}
