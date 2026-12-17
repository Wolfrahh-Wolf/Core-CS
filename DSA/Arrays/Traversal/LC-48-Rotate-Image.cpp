#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Rotate Image | LC 48 | Medium
// Link: https://leetcode.com/problems/rotate-image/

// Pattern:
// Transpose of Matrix
// In-Place Manipulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();

        // Diagonal Swappping of Elements
        for(int i = 0; i<n-1; i++){
            for(int j = i+1; j<n; j++){
                swap(matrix[i][j], matrix[j][i]);
            }
        }

        // Row wise Reversal
        for(int i = 0; i<n; i++){
            reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};

// Approach:
//   1. Transpose the matrix by swapping elements across the main diagonal.
//   2. Reverse each row of the transposed matrix.
//   3. This two-step process achieves a 90-degree clockwise rotation.

// Edge cases:
//   Single element matrix, 2x2 matrix, already symmetric matrix

// TC: O(N^2)
// N x N => Transpose visits each element once, reverse touches each row

// SC: O(1)
// In-place modification, no extra storage

// Mistakes:
//   Swapping rows instead of columns, or transposing with row reversal wrong

// Variants:
// Rotate image counterclockwise, rotate by arbitrary angle in 2D

int main()
{
    // Main Function placeholder for testing
    return 0;
}
