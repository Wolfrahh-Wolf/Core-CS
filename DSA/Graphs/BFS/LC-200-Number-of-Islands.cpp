#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Number of Islands | LC 200 | Medium
// Link: https://leetcode.com/problems/number-of-islands/

// Pattern:
// BFS
// Graph Traversal

// Confidence:
// Revised:

// Intuition:
//   The grid can be viewed as a graph where each land cell ('1') is
//   a node connected to its adjacent land neighbors. Each connected
//   component forms one island. BFS from every unvisited land cell
//   discovers one complete island and marks all its cells.

class Solution{
private:
    vector<int> delRow = {-1, 0, 1, 0};
    vector<int> delCol = {0, 1, 0, -1};

    bool isValid(int row, int col, int n, int m){
        if (row < 0 || row >= n) return false;
        if (col < 0 || col >= m) return false;
        
        return true;
    }

    void bfs(int i, int j, vector<vector<char>> &grid, vector<vector<int>> &vis){
        int n = grid.size();
        int m = grid[0].size();

        vis[i][j] = 1;

        queue<pair<int, int>> q;
        q.push({i, j});

        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for(int i = 0; i < 4; i++){
                int nRow = row + delRow[i];
                int nCol = col + delCol[i];

                if(isValid(nRow, nCol, n, m) &&
                    !vis[nRow][nCol] && 
                    grid[nRow][nCol] == '1'){

                    vis[nRow][nCol] = 1;
                    q.push({nRow, nCol});
                }
            }
        }
    }

public:
    int numIslands(vector<vector<char>> &grid){
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> vis(n, vector<int> (m, 0));
        int cnt = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!vis[i][j] && grid[i][j] == '1'){
                    cnt++;

                    vis[i][j] = 1;
                    bfs(i, j, grid, vis);
                }
            }
        }

        return cnt;
    }
};

// Approach:
//   1. Iterate through every cell in the grid row by row.
//   2. When an unvisited land cell is found, increment the island count.
//   3. Start BFS from that cell to visit all connected land cells in the island.
//   4. Mark each visited land cell in the visited matrix to avoid recounting.
//   5. Return the total island count after scanning the entire grid.

// Edge cases:
//   Empty grid, grid with all water, grid with all land, diagonal land cells (not connected), single cell grid

// TC: O(N × M)
// N × M => Grid dimensions, each cell visited at most once

// SC: O(N × M)
// N × M => Visited matrix plus BFS queue in worst case

// Mistakes:
//   Not checking bounds before accessing grid cells during neighbor exploration

// Variants:
// Number of provinces, number of connected components in binary matrix, count lakes

int main(){
    // Main Function placeholder for testing
    return 0;
}
