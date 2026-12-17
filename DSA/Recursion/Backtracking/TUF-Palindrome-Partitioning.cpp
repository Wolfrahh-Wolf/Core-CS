#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Palindrome Partitioning | LC 131 | Medium
// Link: https://leetcode.com/problems/palindrome-partitioning/

// Pattern:
// Recursion
// Backtracking
// BFS - Breadth First Search

// Confidence:
// Revised:

// Intuition:

class Solution {
private: 
    void func(int idx, string s, vector<string> subString, vector<vector<string>> &ans){
        if(idx == s.size()){
            ans.push_back(subString);
        }

        for(int i = idx; i < s.size(); ++i){
            if (isPalindrome(s, idx, i)){
                subString.push_back(s.substr(idx, i - idx + 1));
                func(i+1, s, subString, ans);
                subString.pop_back();
            }

        }
    }

    bool isPalindrome(string s, int start, int stop){
        while(start <= stop){
            if(s[start++] != s[stop--]) return false;
        }

        return true;
    }

public:
    vector<vector<string> > partition(string s) {
        vector<vector<string>> ans;
        vector<string> subString;
        
        func(0, s, subString, ans);

        return ans;
    }
};

// Approach:
//   1. Start partitioning the string from index 0.
//   2. At each index, try all possible substrings ending at positions [idx ... i].
//   3. If the chosen substring is a palindrome, include it in the current partition.
//   4. Use backtracking to remove the last substring and explore other possibilities.
//   5. When the index reaches the end of the string, add the valid partition to the answer.

// Edge cases:
//   Single character string, already palindromic string, no palindromic partitions

// TC: O(N * 2^N)
// ==> O(N) => Size of the string (no of elements)
// ==> O(2^N) => Number of recursive paths
// SC: O(N)
// N => Recursive stack + current partition storage

// Mistakes:
//   Not checking palindromic property before including substring in partition

// Variants:
// Palindrome partitioning II (minimum cuts), word break, find all palindrome substrings

int main()
{
    // Main Function placeholder for testing
    return 0;
}
