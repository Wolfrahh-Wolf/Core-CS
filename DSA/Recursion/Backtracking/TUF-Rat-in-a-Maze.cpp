#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Rat in a Maze | TUF | Medium
// Link: https://takeuforward.org/data-structures/rat-in-a-maze/

// Pattern:
// Backtracking
// DFS on Grid
// Path Finding

// Confidence:
// Revised:

// Intuition:
//

vector<string> result;

class Solution {
public:
    void path(vector<vector<int>>& m, int x, int y, string dir, int n){
        if(x == n - 1 && y == n - 1){
            result.push_back(dir);
            return;
        }

        if(m[x][y] == 0) return;

        m[x][y] = 0;

        if(x > 0) path(m, x - 1, y, dir + 'U', n);
        if(y > 0) path(m, x, y - 1, dir + 'L', n);
        if(x < n - 1) path(m, x + 1, y, dir + 'D', n);
        if(y < n - 1) path(m, x, y + 1, dir + 'R', n);

        m[x][y] = 1;
    }

    vector<string> findPath(vector<vector<int>>& grid){
        int n = grid.size();

        result.clear();

        if(grid[0][0] == 0 || grid[n - 1][n - 1] == 0){
            return result;
        }

        path(grid, 0, 0, "", n);

        sort(result.begin(), result.end());

        return result;
    }
};

// Approach:
//   1. Start from source cell (0, 0) and explore all directions
//   2. Try moving Up, Left, Down, Right into open cells (value 1)
//   3. Mark current cell as visited to avoid cycles
//   4. Unmark cell on backtrack; sort all found paths lexicographically

// Edge cases:
//   start or end blocked => returns empty result immediately

// TC: O(4^(N^2))
// N => Grid dimension; each cell branches to 4 directions

// SC: O(N^2)
// N => Recursive stack depth and path exploration

// Mistakes:
//

// Variants:
// Use BFS for shortest path instead of all paths

int main(){
    // Main Function placeholder for testing
    return 0;
}
