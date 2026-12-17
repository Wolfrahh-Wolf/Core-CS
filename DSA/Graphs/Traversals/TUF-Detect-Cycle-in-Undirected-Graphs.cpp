#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Detect Cycle in Undirected Graphs | TUF | Medium
// Link: https://www.naukri.com/code360/problems/detect-cycle-in-an-undirected-graph_624880

// Pattern:
// BFS
// DFS
// Cycle Detection

// Confidence:
// Revised:

// Intuition:
//   In an undirected graph, a cycle exists if a visited node is reached
//   through an edge that is not the parent edge. BFS and DFS both detect
//   this by tracking the parent of each traversed node.

class Solution{
private:
    bool bfs(int node, vector<int> adj[], vector<int> vis){
        vis[node] = true;

        queue<pair<int, int>> q;

        q.push({node, -1});

        while(!q.empty()){
            int node   = q.front().first;
            int parent = q.front().second;
            q.pop();

            for(auto adjNode : adj[node]){
                if(!vis[adjNode]){
                    vis[adjNode] = true;
                    q.push({adjNode, node});
                }
                else if(adjNode != parent) return true;
            }
        }

        return false;
    }

    bool dfs(int node, vector<int> adj[], vector<int>& vis, int parent){
        vis[node] = 1;

        for(auto adjNode : adj[node]){
            if(!vis[adjNode]){
                if(dfs(adjNode, adj, vis, node))
                    return true;
            }
            else if(adjNode != parent) return true;
        }

        return false;
    }

public:
    bool isCycle(int V, vector<int> adj[]) {
        vector<int> vis(V, 0);

        bool ans = false;

        for(int i = 0; i < V; i++){
            if(!vis[i]){
                ans = bfs(i, adj, vis);
                // ans = dfs(i, adj, vis, -1);

                if(ans) return ans;
            }
        }

        return ans;
    }
};

// Approach:
//   1. Initialize a visited array and iterate through all vertices.
//   2. For each unvisited vertex, start BFS (or DFS) with parent -1.
//   3. For every adjacent node, if unvisited, mark it and enqueue with current node as parent.
//   4. If an adjacent node is already visited and is not the parent, a cycle exists.
//   5. Return true on the first cycle found; return false if all components are acyclic.

// Edge cases:
//   Single vertex, two vertices with one edge, complete graph K3, disconnected graph with cycle in one component, self-loop, multi-edge

// TC: O(V + E)
// V => Number of vertices, E => Number of edges

// SC: O(V)
// V => Visited array plus BFS queue or DFS recursion stack

// Mistakes:
//   Not passing the parent node, causing false positive cycle detection on the traversed edge

// Variants:
// Detect cycle in directed graph, topological sort, find cycle in graph, cycle detection using DSU

int main(){
    // Main Function placeholder for testing
    return 0;
}
