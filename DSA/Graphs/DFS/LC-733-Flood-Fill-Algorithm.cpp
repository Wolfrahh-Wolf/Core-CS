#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Flood Fill | LC 733 | Easy
// Link: https://leetcode.com/problems/flood-fill/

// Pattern:
// DFS
// Graph Traversal

// Confidence:
// Revised:

// Intuition:
//   The image grid forms a graph where each pixel is a node connected
//   to its four neighbors. Starting from the source pixel, DFS changes
//   all connected pixels of the same initial color to the new color,
//   similar to a paint bucket tool.

class Solution{
private: 
    vector<int> delRow = {-1, 0, 1, 0};
    vector<int> delCol = {0, 1, 0, -1};

    bool isValid(int row, int col, int &m, int &n){
        if(row < 0 || row >= m) return false;
        if(col < 0 || col >= n) return false;

        return true;
    }

    void dfs(int row, int col, int newColor, int iniColor, 
             vector<vector<int>> &image, vector<vector<int>> &ans){

        ans[row][col] = newColor;

        int m = ans.size();
        int n = ans[0].size();

        for(int i = 0; i < 4; i++){
            int nRow = row + delRow[i];
            int nCol = col + delCol[i];

            if(isValid(nRow, nCol, m, n) &&
               image[nRow][nCol] == iniColor &&
               ans[nRow][nCol] != newColor){
                
                dfs(nRow, nCol, newColor, iniColor, image, ans);
            }
        }
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>> &image,
                                  int sr, int sc, int newColor){

        int iniColor = image[sr][sc];

        vector<vector<int>> ans = image;

        dfs(sr, sc, newColor, iniColor, image, ans);

        return ans;
    }
};

// Approach:
//   1. Copy the image into a result matrix and record the initial color at the source pixel.
//   2. Start DFS from the source pixel, replacing its color with the new color.
//   3. For each neighbor with the same initial color and different from the new color, recurse.
//   4. The check ans[nRow][nCol] != newColor prevents infinite loops when newColor equals iniColor.
//   5. Return the modified matrix after DFS completes.

// Edge cases:
//   newColor equals initial color, single pixel image, all pixels same color, source on boundary

// TC: O(M × N)
// M × N => Image dimensions, each cell visited at most once

// SC: O(M × N) + O(M × N)
// M × N => Copy of output matrix, M × N => DFS recursion stack

// Mistakes:
//   Not checking if ans cell already has the new color, causing infinite recursion when colors match

// Variants:
// Paint fill on board, region filling algorithm, connected component labeling

int main(){
    // Main Function placeholder for testing
    return 0;
}
