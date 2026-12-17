#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Number of Provinces | LC 547 | Medium
// Link: https://leetcode.com/problems/number-of-provinces/

// Pattern:
// BFS
// Graph Traversal
// Connected Components

// Confidence:
// Revised:

// Intuition:
//   The adjacency matrix represents a graph where each city is a node.
//   A province is a connected component of directly or indirectly
//   connected cities. Converting the matrix to an adjacency list and
//   running BFS from each unvisited node counts the provinces.

class Solution{
private:
    void bfs(int node, vector<vector<int>>& adjLs, vector<int>& vis){
        vis[node] = 1;

        queue<int> q;

        q.push(node);

        while(!q.empty()){
            int i = q.front();
            q.pop();

            for(auto& adjNode : adjLs[i]){
                if(!vis[adjNode]){
                    vis[adjNode] = 1;

                    q.push(adjNode);
                }
            }
        }
    }

    void dfs(int node, vector<vector<int>>& adjLs, vector<int>& vis){
        vis[node] = 1;

        for(auto& adjNode : adjLs[node]){
            if(!vis[adjNode]){
                dfs(adjNode, adjLs, vis);
            }
        }
    }

public:
    int findCircleNum(vector<vector<int>>&  isConnected){
        int V = isConnected.size();

        vector<vector<int>> adjLs(V);

        for(int i = 0; i < V; i++){
            for(int j = 0; j < V; j++){
                if(isConnected[i][j] == 1 && i != j){
                    adjLs[i].push_back(j);
                }
            }
        }

        int cnt = 0;

        vector<int> vis(V, 0);

        for(int i = 0; i < V; i++){
            if(!vis[i]){
                cnt++;
                bfs(i, adjLs, vis);
            }
        }

        return cnt;
    }
};

// Approach:
//   1. Convert the adjacency matrix into an adjacency list, skipping diagonal entries.
//   2. Initialize a visited array and a province counter.
//   3. For each unvisited city, start a BFS to traverse its entire connected component.
//   4. Increment the province counter for each new BFS traversal.
//   5. Return the total count after processing all cities.

// Edge cases:
//   Single city, all disconnected cities, all connected cities, no connections, disconnected groups

// TC: O(V²)
// V => Number of cities, matrix conversion requires visiting all V² entries

// SC: O(V²)
// V² => Adjacency list storage plus visited array

// Mistakes:
//   Including diagonal entries (i == j) when building the adjacency list

// Variants:
// Connected components count, number of islands, friend circles

int main(){
    // Main Function placeholder for testing
    return 0;
}
