#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find Negative Numbers in a Sorted Matrix | LC 1351 | Easy
// Link: https://leetcode.com/problems/count-negative-numbers-in-a-sorted-matrix/

// Pattern:
// Staircase Traversal
// Top-Right Corner

// Confidence:
// Revised:

// Intuition:
//   Start from the top-right corner. If the current element is
//   negative, all elements below it in the same column are also
//   negative. If positive, move down. This gives a staircase
//   traversal that counts negatives in O(R + C) time.

class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int cnt = 0;
        int rows = grid.size();
        int cols = grid[0].size();

        int row = 0;
        int col = cols - 1;

        while(row < rows && col >= 0){
            if(grid[row][col] < 0){
                cnt += (rows - row);
                col--;
            }
            else row++;
        }

        return cnt;
    }
};

// Approach:
//   1. Start from the top-right corner of the matrix.
//   2. If the current element is negative, add (rows - row) to count and move left.
//   3. If positive, move down to the next row.
//   4. Continue until row exceeds bounds or column goes below 0.
//   5. Return the total count of negative numbers.

// Edge cases:
//   Matrix with no negatives, all negatives, single element, single row, single column, empty matrix

// TC: O(Rows + Cols)
// Rows => Number of rows, Cols => Number of columns

// SC: O(1)
// Constant extra space

// Mistakes:
//   Starting from the wrong corner (e.g., bottom-left) without adjusting the traversal logic

// Variants:
// Search in 2D sorted matrix, count elements greater than K, find peak in 2D array

int main(){
    // Main Function placeholder for testing
    return 0;
}
