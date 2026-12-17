#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: 01 Matrix | LC 542 | Medium
// Link: https://leetcode.com/problems/01-matrix/

// Pattern:
// Multi-Source BFS
// Shortest Path in Grid

// Confidence:
// Revised:

// Intuition:
//   The nearest 0 for every cell can be found by running multi-source
//   BFS from all 0-cells simultaneously. Each cell is first visited
//   through its closest 0, so the BFS level at first visit is the
//   minimum distance.

class Solution{
private:
    vector<int> delRow = {-1, 0, 1, 0};
    vector<int> delCol = {0, 1, 0, -1};

    bool isValid(int &row, int &col, int &m, int &n){
        if(row < 0 || row >= m) return false;
        if(col < 0 || col >= n) return false;

        return true;
    }

public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> vis(m, vector<int>(n, 0));
        vector<vector<int>> dis(m, vector<int>(n, 0));
        
        queue<pair<pair<int, int>, int>> q;


        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(!grid[i][j]){
                    vis[i][j] = 1;
                    q.push({{i, j}, 0});                    
                }
            }
        }

        while(!q.empty()){
            auto it = q.front();
            q.pop();

            int row = it.first.first;
            int col = it.first.second;

            int steps = it.second;

            dis[row][col] = steps;
            
            for(int i = 0; i < 4; i++){
                int nRow = row + delRow[i];
                int nCol = col + delCol[i];

                if(isValid(nRow, nCol, m, n) && !vis[nRow][nCol]){
                    vis[nRow][nCol] = 1;
                    q.push({{nRow, nCol}, steps + 1});
                }
            }
        }

        return dis;
    }
};

// Approach:
//   1. Initialize a queue with all cells containing 0, setting their distance to 0.
//   2. Mark all 0-cells as visited before starting BFS.
//   3. For every dequeued cell, explore its four neighbors and compute their distance.
//   4. If a neighbor is unvisited, mark it and enqueue with distance incremented by 1.
//   5. The first visit to each cell guarantees the minimum distance to the nearest 0.

// Edge cases:
//   All zeros matrix, all ones matrix, single row or column, single cell matrix, checkerboard pattern

// TC: O(M × N)
// M × N => Grid dimensions, each cell visited exactly once by BFS

// SC: O(M × N)
// M × N => Visited matrix plus distance matrix and BFS queue

// Mistakes:
//   Not pre-populating the queue with all 0-cells, causing incorrect distances

// Variants:
// Distance to nearest 1, shortest path in binary maze, minimum operations to convert grid

int main(){
    // Main Function placeholder for testing
    return 0;
}
