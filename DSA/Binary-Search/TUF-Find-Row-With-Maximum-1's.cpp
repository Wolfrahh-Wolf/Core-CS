#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find Row With Maximum 1's | TUF | Medium
// Link: https://www.naukri.com/code360/problems/find-row-with-maximum-1-s

// Pattern:
// Staircase Search
// Two Pointer Technique

// Confidence:
// Revised:

// Intuition:
//   Each row contains 0's followed by 1's. Start from the top-right
//   corner. If a 1 is found, move left to count more 1's in the same
//   row. If a 0 is found, move down to the next row. Track the row
//   with the maximum number of 1's.

class Solution {
public:
    int rowWithMax1s(vector < vector < int >> & mat) {
        int totalRows = mat.size();

        int row = 0;
        int col = mat[0].size() - 1;
        
        int ansRow = -1;

        while(row < totalRows && col >= 0){
            if(mat[row][col] == 1){
                ansRow = row;
                col--;
            }
            else row++;
        }

        return ansRow;
    }
};

// Approach:
//   1. Start from the top-right corner of the matrix (row=0, last column).
//   2. If the current element is 1, move left to check for more 1's and record the row index.
//   3. If the current element is 0, move down to the next row since all elements to the left are also 0.
//   4. Continue until row or column boundaries are reached.
//   5. Return the recorded row with the maximum 1's, or -1 if no 1's exist.

// Edge cases:
//   Matrix with no 1's, all 1's matrix, single row matrix, single column matrix, single element matrix

// TC: O(R + C)
// R => Number of rows, C => Number of columns

// SC: O(1)
// Constant extra space

// Mistakes:
//   Starting from top-left corner, which doesn't leverage the sorted property of each row

// Variants:
// Search in row-wise sorted matrix, find peak in binary matrix, column with maximum ones, spiral matrix traversal

int main(){
    // Main Function placeholder for testing
    return 0;
}
