#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: M-Colouring Problem | TUF | Hard
// Link: https://takeuforward.org/data-structures/m-colouring-problem/

// Pattern:
// Backtracking
// Graph Coloring
// Constraint Satisfaction

// Confidence:
// Revised:

// Intuition:
//

class Solution{
private:
    bool isSafe(int node, int col, vector<int> &colours, vector<vector<int>> &adj){
        for(int neighbor : adj[node]){
            if(colours[neighbor] == col) return false;
        }

        return true;
    }

    bool solve(int node, int &m, int &n, vector<int> &colours, vector<vector<int>> &adj){
        if(node == n) return true;

        for(int col = 1; col <= m; col++){
            if(isSafe(node, col, colours, adj)){
                colours[node] = col;

                if(solve(node + 1, m, n, colours, adj)) return true;

                colours[node] = 0;
            }
        }

        return false;
    }

public:
    bool graphColoring(vector<vector<int>>& edges, int m, int n){
        vector<vector<int>> adj(n);

        for(auto &edge : edges){
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> colours(n, 0);

        return solve(0, m, n, colours, adj);
    }
};

// Approach:
//   1. Build adjacency list from the given edges
//   2. Process nodes one by one, trying every color from 1 to M
//   3. Before assigning, check if any adjacent node has the same color
//   4. If valid, assign and recurse; backtrack by resetting color on failure

// Edge cases:
//   fewer colors than minimum required => returns false after full search

// TC: O(M^N)
// N => Number of nodes; M colors per node

// SC: O(N)
// N => Recursive stack depth and color array

// Mistakes:
//

// Variants:
// Use graph coloring bounds to prune early when M < chromatic number

int main(){
    // Main Function placeholder for testing
    return 0;
}
