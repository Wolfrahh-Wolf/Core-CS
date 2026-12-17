#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Search a 2D Matrix II | LC 240 | Medium
// Link: https://leetcode.com/problems/search-a-2d-matrix-ii/

// Pattern:
// Binary Search
// Staircase Search

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int totalRows = matrix.size();
        int col = matrix[0].size() - 1;
        int row = 0;

        while(row < totalRows && col >= 0){
            if(matrix[row][col] == target) return true;
            else if(matrix[row][col] > target) col--;
            else row++;
        }
      
        return false;
    }
};

// Approach:
//   1. Start from the top-right corner of the matrix.
//   2. If current equals target, return true.
//   3. If current is greater than target, move left (column decreases).
//   4. If current is less than target, move down (row increases).
//   5. Each step eliminates a row or column, leveraging sorted property.

// Edge cases:
//   Empty matrix, target not present, target at boundaries

// TC: O(rows + cols)
// rows + cols => At most one full row and column traversal

// SC: O(1)
// Constant extra space

// Mistakes:
//   Starting from bottom-left changes the traversal direction

// Variants:
// Search in a 2D sorted matrix, count elements less than K

int main()
{
    // Main Function placeholder for testing
    return 0;
}
