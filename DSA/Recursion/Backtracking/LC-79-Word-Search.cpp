#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Word Search | LC 79 | Medium
// Link: https://leetcode.com/problems/word-search/

// Pattern:
// Backtracking
// DFS on Grid

// Confidence:
// Revised:

// Intuition:

class Solution{
private:
    bool recursiveCheck(int i, int j, int idx, vector<vector<char>>& board, string& word){
        bool ans = false;

        if(word.size() == idx) return true;

        if(i < 0 || i >= board.size() ||
           j < 0 || j >= board[0].size() ||
           board[i][j] != word[idx] ||
           board[i][j] == '#') return false;

        char x = board[i][j];
        board[i][j] = '#';

        ans |= recursiveCheck(i-1, j, idx+1, board, word);
        ans |= recursiveCheck(i+1, j, idx+1, board, word);
        ans |= recursiveCheck(i, j-1, idx+1, board, word);
        ans |= recursiveCheck(i, j+1, idx+1, board, word);

        board[i][j] = x;

        return ans;
    }

public:
    bool exist(vector<vector<char>> &board, string &word){
        for(int i = 0; i < board.size(); i++){
            for(int j = 0; j < board[0].size(); j++){
                if(board[i][j] == word[0]){
                    if(recursiveCheck(i, j, 0, board, word)) return true;
                }
            }
        }

        return false;
    }
};

// Approach:
//   1. Traverse each cell as a starting point for the word.
//   2. Use DFS to explore 4 directions while matching characters sequentially.
//   3. Mark the current cell as visited with '#' and restore it after recursion.
//   4. If all characters are matched, return true immediately.
//   5. Stop exploring a path immediately if a mismatch occurs.

// Edge cases:
//   Single cell board, word longer than total cells, word not found

// TC: O(Rows * Cols * 3^L)
// L => Length of the word
// SC: O(L)
// L => Recursive stack depth

// Mistakes:
//   Not restoring the cell after backtracking, causing false positives

// Variants:
// Word search II (multiple words), find all paths in grid, island counting

int main()
{
    // Main Function placeholder for testing
    return 0;
}
