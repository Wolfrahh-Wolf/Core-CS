#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Number of Enclaves | LC 1020 | Medium
// Link: https://leetcode.com/problems/number-of-enclaves/

// Pattern:
// Multi-Source BFS
// Boundary Traversal

// Confidence:
// Revised:

// Intuition:
//   Any land cell connected to the boundary can escape the grid.
//   By starting BFS from all boundary land cells simultaneously,
//   we can mark all cells that can reach the boundary.
//   The remaining unvisited land cells are enclaves.

class Solution{
private:
    vector<int> delRow = {-1, 0, 1, 0};
    vector<int> delCol = {0, 1, 0, -1};

    bool isValid(int &row, int &col, int &m, int &n){
        if(row < 0 || row >= m) return false;
        if(col < 0 || col >= n) return false;

        return true;
    }

    void bfs(vector<vector<int>> &grid, vector<vector<bool>> &vis, queue<pair<int, int>> &q){
        int m = grid.size();
        int n = grid[0].size();

        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for(int i = 0; i < 4; i++){
                int nRow = row + delRow[i];
                int nCol = col + delCol[i];

                if(isValid(nRow, nCol, m, n) && 
                   !vis[nRow][nCol] &&
                   grid[nRow][nCol] == 1){

                    q.push({nRow, nCol});
                    vis[nRow][nCol] = true;
                }
            }
        }
    }

public:
    int numEnclaves(vector<vector<int>> &grid){
        if (grid.empty()) return 0;

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> vis(m, vector<bool>(n, false));

        queue<pair<int, int>> q;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if((i == 0 || i == m-1 ||
                    j == 0 || j == n-1) && 
                    grid[i][j] == 1){

                    q.push({i, j});
                    vis[i][j] = true;
                }
            }
        }

        bfs(grid, vis, q);

        int cnt = 0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1 && !vis[i][j]) cnt++;
            }
        }

        return cnt;
    }
};

// Approach:
//   1. Initialize a queue with all boundary land cells (grid value 1).
//   2. Mark all boundary land cells as visited and start multi-source BFS.
//   3. For every dequeued land cell, visit its four neighbors and enqueue unvisited ones.
//   4. After BFS completes, count the remaining unvisited land cells.
//   5. These unvisited cells cannot reach the boundary, so they are enclaves.

// Edge cases:
//   Empty grid, grid with all land, grid with no land, all land connected to boundary, single cell grid

// TC: O(M × N)
// M × N => Grid dimensions, each cell visited at most once

// SC: O(M × N)
// M × N => Visited matrix plus BFS queue

// Mistakes:
//   Not initializing the queue with all boundary land cells at once, causing incomplete traversal

// Variants:
// Number of isolated regions, surrounded regions problem, count lakes in terrain

int main(){
    // Main Function placeholder for testing
    return 0;
}
