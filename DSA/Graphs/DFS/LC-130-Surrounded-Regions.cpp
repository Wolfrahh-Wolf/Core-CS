#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Surrounded Regions | LC 130 | Medium
// Link: https://leetcode.com/problems/surrounded-regions/

// Pattern:
// DFS
// Boundary Traversal
// Graph Traversal

// Confidence:
// Revised:

// Intuition:
//   Any 'O' connected to the grid boundary can never be surrounded.
//   By running DFS from all boundary 'O' cells and marking them as
//   safe, the remaining unvisited 'O' cells are trapped and should
//   be flipped to 'X'.

class Solution{
private:
    vector<int> delRow = {-1, 0, 1, 0};
    vector<int> delCol = {0, 1, 0, -1};

    bool isValid(int &row, int &col, int &m, int &n){
        if(row < 0 || row >= m) return false;
        if(col < 0 || col >= n) return false;

        return true;
    }

    void dfs(int row, int col, vector<vector<char>> &mat, vector<vector<bool>> &vis, int m, int n){
        vis[row][col] = true;

        for(int i = 0; i < 4; i++){
            int nRow = row + delRow[i];
            int nCol = col + delCol[i];

            if(isValid(nRow, nCol, m, n) && 
               mat[nRow][nCol] == 'O' &&
               !vis[nRow][nCol]){

                dfs(nRow, nCol, mat, vis, m, n);
               }
        }
    }

public:
    void solve(vector<vector<char>> &mat){
        int m = mat.size();
        int n = mat[0].size();

        vector<vector<bool>> vis(m, vector<bool>(n, false));

        for(int j = 0; j < n; j++){
            if(!vis[0][j] && mat[0][j] == 'O')
                dfs(0, j, mat, vis, m, n);
            if(!vis[m-1][j] && mat[m-1][j] == 'O')
                dfs(m-1, j, mat, vis, m, n);
        };

        for(int i = 0; i < m; i++){
            if(!vis[i][0] && mat[i][0] == 'O')
                dfs(i, 0, mat, vis, m, n);
            if(!vis[i][n-1] && mat[i][n-1] == 'O') 
                dfs(i, n-1, mat, vis, m, n);
        }

    
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(mat[i][j] == 'O' && !vis[i][j])
                    mat[i][j] = 'X';
            }
        }
    }
};

// Approach:
//   1. Run DFS from all boundary 'O' cells and mark them as visited (safe).
//   2. Check all four edges of the matrix and start DFS from every boundary 'O'.
//   3. DFS explores connected 'O' cells, marking all reachable ones as safe.
//   4. After all boundary DFS is complete, traverse the entire matrix.
//   5. Flip any 'O' that remains unvisited (not connected to boundary) to 'X'.

// Edge cases:
//   All 'X' matrix, all 'O' matrix, single row or column, 'O' in corners, fully surrounded 'O' region

// TC: O(M × N)
// M × N => Matrix dimensions, each cell visited at most once

// SC: O(M × N)
// M × N => Visited matrix plus DFS recursion stack in worst case

// Mistakes:
//   Not running DFS from all four edges, missing boundary-connected regions on left or right edges

// Variants:
// Number of enclaves, flood fill algorithm, surrounded regions on board

int main(){
    // Main Function placeholder for testing
    return 0;
}
