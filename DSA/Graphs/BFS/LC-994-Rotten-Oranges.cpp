#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Rotting Oranges | LC 994 | Medium
// Link: https://leetcode.com/problems/rotting-oranges/

// Pattern:
// Multi-Source BFS
// Graph Traversal

// Confidence:
// Revised:

// Intuition:
//   All initially rotten oranges act as sources that spread rot to adjacent
//   fresh oranges one level per minute. Multi-source BFS naturally models
//   this time-based propagation, processing all oranges at the same minute
//   together. If any fresh orange remains after BFS, it is unreachable.

class Solution{
private:
    vector<int> delRow = {-1, 0, 1, 0};
    vector<int> delCol = {0, 1, 0, -1};

    bool isValide(int &i, int &j, int &m, int &n){
        if(i < 0 || i >= m) return false;
        if(j < 0 || j >= n) return false;

        return true;
    }

public:
    int orangesRotting(vector<vector<int>> &grid){
        int m = grid.size();
        int n = grid[0].size();

        int totalOrange = 0;

        int time = 0;
        int cnt  = 0;

        queue<pair<int, int>> q;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] != 0) totalOrange++;

                if(grid[i][j] == 2) q.push({i, j});
            }
        }

        while(!q.empty()){
            int k = q.size();

            cnt += k;

            while(k--){
                auto cell = q.front();
                q.pop();

                int row = cell.first;
                int col = cell.second;

                for(int i = 0; i < 4; i++){
                    int nRow = row + delRow[i];
                    int nCol = col + delCol[i];

                    if(isValide(nRow, nCol, m, n) && grid[nRow][nCol] == 1){
                        grid[nRow][nCol] = 2;
                        q.push({nRow, nCol});
                    }
                }
            }

            if(!q.empty()) time++;
        }

        if(totalOrange == cnt) return time;

        return -1;
       
    }
};

// Approach:
//   1. Count all oranges and enqueue all initially rotten oranges as BFS sources.
//   2. Process the queue level by level, where each level represents one minute.
//   3. For every rotten orange, check its four adjacent cells and rot any fresh orange.
//   4. Enqueue newly rotten oranges to propagate rot in subsequent minutes.
//   5. If all oranges become rotten, return elapsed time; otherwise return -1.

// Edge cases:
//   No fresh oranges initially, no rotten oranges, isolated fresh oranges, empty grid, single cell grid

// TC: O(M × N)
// M × N => Grid dimensions, each cell visited at most once

// SC: O(M × N)
// M × N => BFS queue in worst case stores all oranges

// Mistakes:
//   Not checking if all oranges are rotten after BFS, returning incorrect time when isolated fresh oranges remain

// Variants:
// Minimum time to ripen all fruits, multi-source BFS on grid, virus propagation simulation

int main(){
    // Main Function placeholder for testing
    return 0;
}
