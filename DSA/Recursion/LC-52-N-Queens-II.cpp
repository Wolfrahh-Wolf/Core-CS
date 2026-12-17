#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: N-Queens II | LC 52 | Hard
// Link: https://leetcode.com/problems/n-queens-ii/

// Pattern:
// Backtracking
// Recursion

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
private:
    bool isSafe(vector<string>& board, int row, int col) {
        int r = row, c = col;

        while(r >= 0 && c >= 0){
            if (board[r][c] == 'Q') return false;
            r--;
            c--;
        }

        r = row;
        c = col;

        while(r >= 0){
            if (board[r][c] == 'Q') return false;
            r--;
        }

        r = row;
        c = col;

        while(r >= 0 && c < board[0].size()){
            if (board[r][c] == 'Q') return false;
            r--;
            c++;
        }

        return true;
    }

    void func(int row, vector<vector<string>>& ans, vector<string>& board){
        if(row == board.size()){
            ans.push_back(board);
            return;
        }

        for(int col = 0; col < board[0].size();  col++){
            if(isSafe(board, row, col)){
                board[row][col] = 'Q';
                func(row + 1, ans, board);
                board[row][col] = '.';
            }
        }
    }

public:
    int totalNQueens(int n){
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));

        func(0, ans, board);
        return ans.size();
    }
};

// Approach:
//   1. Place queens row by row on an n x n board.
//   2. For each row, try placing the queen in each column.
//   3. Check safety by verifying no queen on upper-left, upper, or upper-right diagonals.
//   4. If safe, place the queen and recurse to the next row; backtrack if no placement works.
//   5. When all rows are filled, record the board and count valid configurations.

// Edge cases:
//   

// TC: O(N!)
// N! => Possible placements to explore
// O(N) => Safety check per placement attempt

// SC: O(N^2)
// N^2 => Board storage
// N => Recursive stack depth

// Mistakes:
//   Checking only row/col without diagonals misses attacking queens

// Variants:
// N-Queens I - print all board configurations

int main()
{
    
    return 0;
}
