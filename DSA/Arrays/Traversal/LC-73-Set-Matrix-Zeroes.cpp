#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Set Matrix Zeroes | LC 73 | Medium
// Link: https://leetcode.com/problems/set-matrix-zeroes/

// Pattern:
// Matrix Traversal
// In-Place Marking

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size(); 
        int col0 = 1; 

        // Finding the Rows and Coloums that should be marked Zero
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                // <=== TRICKY ===>
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0; //Marking i-th Row

                    if( j != 0) matrix[0][j] = 0; //Marking j-th Row
                    else col0 = 0;
                }
            }
        }

        // Marking Zeros
        for(int i = 1; i < n; i++){
            for(int j = 1; j < m; j++){
                if(matrix[i][0] == 0 || matrix[0][j] == 0){
                    matrix[i][j] = 0;
                }
            }
        }

        //Marking Zeroes on 0th Coloumn
        if(matrix[0][0] == 0){ 
            for(int j = 0; j < m; j++){
                matrix[0][j] = 0;
            }
        }
        
        //Marking Zeroes on 0th Row
        if(col0 == 0){ //Marking Zeroes on 0th Row
            for(int i = 0; i < n; i++){
                matrix[i][0] = 0;
            }
        }
    }
};

// Approach:
//   1. Use first row and column as marker arrays to avoid extra space.
//   2. First pass: mark the first row and column for each zero found.
//   3. Use a separate col0 variable to track if the first column needs zeroing.
//   4. Second pass: zero out cells based on markers in first row/column.
//   5. Handle first row and first column separately using markers.

// Edge cases:
//   All zeros, single element, zero in first row or column

// TC: O(N x M)
// N => Number of rows for first pass
// M => Number of columns for inner loop

// SC: O(1)
// In-place modification using first row and column as markers

// Mistakes:
//   Forgetting the separate col0 variable for first column tracking

// Variants:
// Zero matrix with O(min(N,M)) extra space, sparse matrix zeroing

int main()
{
    // Main Function placeholder for testing
    return 0;
}
