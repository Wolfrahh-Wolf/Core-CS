#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Search a 2D Matrix | LC 74 | Medium
// Link: https://leetcode.com/problems/search-a-2d-matrix/

// Pattern:
// Binary Search
// Flattened Matrix Search

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        if(rows == 0 || cols == 0) return false;

        int low = 0;
        int high = (rows * cols) - 1;

        while(low <= high){
            int mid = (low + high) / 2;
            // Flattening 2D Matrix to 1D Matrix
            int rowNo = mid / cols;
            int colNo = mid % cols;

            if(matrix[rowNo][colNo] == target) return true;
            else if(matrix[rowNo][colNo] > target) high = mid - 1;
            else low = mid + 1;
        }

        return false;
    }
};

// Approach:
//   1. Treat the sorted matrix as a virtual 1D array of size rows * cols.
//   2. Map 1D index to 2D coordinates: rowNo = mid / cols, colNo = mid % cols.
//   3. Use standard binary search on the flattened space.
//   4. Return true if target found, false otherwise.

// Edge cases:
//   Empty matrix, target smaller than all elements, target larger than all elements

// TC: O(log(Rows * Cols))
// Rows * Cols => Binary search on flattened matrix

// SC: O(1)
// Constant extra space

// Mistakes:
//   Forgetting to handle empty matrix edge case

// Variants:
// Search a 2D Matrix II, find median in row-wise sorted matrix

int main()
{
    // Main Function placeholder for testing
    return 0;
}
