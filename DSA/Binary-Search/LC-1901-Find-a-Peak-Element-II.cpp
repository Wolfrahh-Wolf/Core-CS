#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find a Peak Element II | LC 1901 | Hard
// Link: https://leetcode.com/problems/find-a-peak-element-ii/

// Pattern:
// Binary Search on Columns
// Divide and Conquer

// Confidence:
// Revised:

// Intuition:
//   A peak in a 2D grid is strictly greater than its adjacent neighbors.
//   By binary searching on columns and comparing the column's maximum
//   element with its left and right neighbors, we can eliminate half
//   the matrix at each step and guarantee finding a peak.

class Solution {
private:
    int maxElemIdx(vector<vector<int>>& matrix, int col, int totalRows){
        int maxValue = INT_MIN;
        int maxRowInd;

        for(int i = 0; i < totalRows; i++){
            if(matrix[i][col] > maxValue){
                maxValue = matrix[i][col];
                maxRowInd = i;

            }
        }

        return maxRowInd;
    }

public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int totalRows = mat.size();
        int totalCols = mat[0].size();
        int low = 0;
        int high = totalCols - 1;

        while(low <= high){
            int mid = low + (high - low) / 2;

            int row = maxElemIdx(mat, mid, totalRows);

            int leftNeighbour  = (mid - 1) >= 0        ? mat[row][mid - 1] : -1;
            int rightNeighbour = (mid + 1) < totalCols ? mat[row][mid + 1] : -1;

            if(mat[row][mid] > leftNeighbour && mat[row][mid] > rightNeighbour) return{row, mid};
            else if(leftNeighbour > mat[row][mid]) high = mid - 1;
            else low = mid + 1;
        }

        return {-1, -1};

    }
};

// Approach:
//   1. Binary search across columns from left to right.
//   2. For the mid column, find the row index of its maximum element.
//   3. Compare this maximum with its left and right column neighbors.
//   4. If it is greater than both neighbors, it is a peak; return its coordinates.
//   5. Move left if the left neighbor is larger, otherwise move right.

// Edge cases:
//   Single row matrix, single column matrix, all elements equal, peak at boundary, peak in center, 2x2 matrix

// TC: O(R × log C)
// R => Number of rows, C => Number of columns, O(R) for column scan per step

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not using -1 for boundary neighbors which could be incorrectly compared with large values

// Variants:
// Find peak element in 1D array, find peak in sorted matrix, spiral matrix traversal, search in row sorted matrix

int main(){
    // Main Function placeholder for testing
    return 0;
}
