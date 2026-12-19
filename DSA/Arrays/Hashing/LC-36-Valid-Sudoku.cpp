#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Valid Sudoku | LC 36 | Medium
// Link: https://leetcode.com/problems/valid-sudoku/

// Pattern:
// Hashing
// Board Validation

// Confidence:
// Revised:

// Intuition:
// Check Validity on Row, Col & Box

// My Code - 3 Helper Functiions - More Modular - Optimal
class Solution {
private:
    bool isValidRow(vector<vector<char>>& board, int row){
        vector<int> rowMap(10, 0);

        for(int i = 0; i < 9; i++){
            if(board[row][i] == '.') continue;
            if(rowMap[board[row][i] - '0']) return false;

            rowMap[board[row][i] - '0'] = 1;
        }

        return true;
    }

    bool isValidCol(vector<vector<char>>& board, int col){
        vector<int> colMap(10, 0);

        for(int i = 0; i < 9; i++){
            if(board[i][col] == '.') continue;
            if(colMap[board[i][col] - '0']) return false;

            colMap[board[i][col] - '0'] = 1;
        }

        return true;
    }

    bool isValidBox(vector<vector<char>>& board, int startRow, int startCol){
        vector<int> boxMap(10, 0);

        for(int row = startRow; row < startRow + 3; row++){
            for(int col = startCol; col < startCol + 3; col++){
                if(board[row][col] == '.') continue;
                if(boxMap[board[row][col] - '0']) return false;

                boxMap[board[row][col] - '0'] = 1;
            }
        } 

        return true;
    }

public:
    bool isValidSudoku(vector<vector<char>>& board){
        for(int i = 0; i < 9; i++){
            if(!isValidRow(board, i)) return false;
            if(!isValidCol(board, i)) return false;
        }

        // NOTE: Intervals on all teh for Loops
        for(int row = 0; row <= 6; row += 3){
            for(int col = 0; col <= 6; col += 3){
                if(!isValidBox(board, row, col)) return false;
            }
        }

        return true;
    }
};

// Approach:
//   1. Validate each row for duplicate digits (ignoring '.').
//   2. Validate each column for duplicate digits using a frequency array.
//   3. Validate each 3x3 subgrid for duplicates.
//   4. Return false on the first duplicate found in any row, column, or box.
//   5. Return true if the entire board passes all validations.

// Edge cases:
//   Board filled with '.', partially filled valid/invalid boards

// TC: O(9 * 9) = O(1)
// Sudoku board size is fixed (9x9)

// SC: O(1)
// Fixed-size frequency arrays used

// Mistakes:
//   Using a set instead of a frequency array for slightly slower lookup

// Variants:
// Solving a Sudoku puzzle, Sudoku validator for NxN boards

int main(){
    return 0;
}
