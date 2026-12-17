#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Connected Components in a Graph | TUF | Easy
// Link: https://www.naukri.com/code360/problems/connected-components_629344

// Pattern:
// BFS
// DFS
// Graph Traversal
// Connected Components

// Confidence:
// Revised:

// Intuition:
//   A connected component is a maximal set of vertices where every pair
//   has a path between them. Each unvisited node starts a new component;
//   BFS or DFS traverses the entire component before returning.

class Solution {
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
            if(!vis[adjNode])
                dfs(adjNode, adjLs, vis);
        }
    }

public:
    int findNumberOfComponent(int V, vector<vector<int>>& edges){
        int E = edges.size();

        vector<vector<int>> adjLs(V);

        for(int i = 0; i < E; i++){
            adjLs[edges[i][0]].push_back(edges[i][1]);
            adjLs[edges[i][1]].push_back(edges[i][0]);
        }

        vector<int> vis(V, 0);

        int cnt = 0;

        for(int i = 0; i < V; i++){
            if(!vis[i]){
                cnt++;

                bfs(i, adjLs, vis);
                //dfs(i, adjLs, vis);
            }
        }

        return cnt;
    }
};

// Approach:
//   1. Convert the edge list into an undirected adjacency list.
//   2. Initialize a visited array and a component counter.
//   3. For each unvisited vertex, start a BFS traversal to visit the entire component.
//   4. Increment the counter after each BFS completes, marking one connected component.
//   5. Return the total component count after scanning all vertices.

// Edge cases:
//   No edges (all isolated), complete graph (one component), single vertex, disconnected graph, two separate components

// TC: O(V + E)
// V => Number of vertices, E => Number of edges

// SC: O(V + E)
// V + E => Adjacency list plus visited array and BFS queue

// Mistakes:
//   Not iterating over all vertices, missing components in disconnected graphs

// Variants:
// Number of islands, number of provinces, friend circles, connected components in binary matrix

int main(){
    // Main Function placeholder for testing
    return 0;
}
