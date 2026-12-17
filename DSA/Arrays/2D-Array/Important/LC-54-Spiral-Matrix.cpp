#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Spiral Matrix | LC 54 | Medium
// Link: https://leetcode.com/problems/spiral-matrix/

// Pattern:
// Boundary Method
// Multi-Pointers

// Confidence:
// Revised:

// Intuition:
//   Use four pointers to traverse the matrix in spiral order:
//   top, bottom, left, right. Move right across top, down right,
//   left across bottom, up left, and shrink boundaries after each.

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int left = 0;
        int right = matrix[0].size() - 1; // Col No
        int top = 0;
        int bottom = matrix.size() - 1; // Row No

        vector<int> ans;

        while(top <= bottom && left <= right){
            for(int i = left; i <= right; i++){
                ans.push_back(matrix[top][i]);
            }

            top++;

            for(int i = top; i <= bottom; i++){
                ans.push_back(matrix[i][right]);
            }

            right--;

            if(top <= bottom){
                for(int i = right; i >= left; i--) {
                    ans.push_back(matrix[bottom][i]);
                }

                bottom--;
            }

            if(left <= right){
                for(int i = bottom; i >= top; i--){
                    ans.push_back(matrix[i][left]);
                }
                
                left++;
            }
        }
        
        return ans;
    }
};

// Technique:
// Boundary Method/Peeling Layers
// Multi-Pointers => Four-Pointers

// Approach: Iterate over the matrix edges in a spiral order using four pointers (top, bottom, left, right).
// Traversals
// i) Right across the Top Row
// ii) Down across the Right Column
// iii) Left across the Bottom RoW
// iv) Top the Left Column
// Shrinking the boundaries after each step. Repeat until all elements are traversed.

// TC: O(M*N)
// SC: O(1)

// Verdict: Optimal

// Approach:
//   1. Initialize four pointers: top, bottom, left, right.
//   2. Traverse right across the top row, then increment top.
//   3. Traverse down the right column, then decrement right.
//   4. Traverse left across the bottom row (if valid), then decrement bottom.
//   5. Traverse up the left column (if valid), then increment left. Repeat until boundaries cross.

// Edge cases:
//   Single row, single column, single element, square matrix, rectangular matrix, 1xN, Nx1

// TC: O(M * N)
// M => Number of rows, N => Number of columns

// SC: O(1)
// Excluding the result array

// Mistakes:
//   Not checking boundaries before traversing bottom row and left column, which can cause duplicate elements

// Variants:
// Spiral matrix II, rotate image by 90 degrees, set matrix zero, game of life

int main(){
    
    return 0;
}
