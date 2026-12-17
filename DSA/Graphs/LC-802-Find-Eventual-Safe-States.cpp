#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find Eventual Safe States | LC 802 | Medium
// Link: https://leetcode.com/problems/find-eventual-safe-states/

// Pattern:
// BFS
// Topological Sort
// Graph Reversal
// Kahn's Algorithm

// Confidence:
// Revised:

// Intuition:
//   A node is safe if all paths from it eventually reach a terminal node.
//   Reversing all edges turns terminal nodes into in-degree 0 nodes.
//   Applying Kahn's algorithm on the reversed graph identifies all nodes
//   that can be safely reached from terminal nodes, i.e., eventual safe states.

class Solution{
private:
    void topoSort(int V, vector<vector<int>> &adj, vector<int> &ans){
        vector<int> inDegree(V, 0);

        for(int i = 0; i < V; i++){
            for(int node : adj[i]){
                inDegree[node]++;
            }
        }

        queue<int> q;

        for(int i = 0; i < V; i++){
            if(!inDegree[i]) q.push(i);
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int it : adj[node]){
                inDegree[it]--;
                if(!inDegree[it]) q.push(it);
            }
        }
    }

public:
    vector<int> eventualSafeNodes(vector<vector<int>> &graph){
        vector<int> ans;

        int V = graph.size();

        vector<vector<int>> adjRev(V);

        for(int i = 0; i < V; i++){
            for(int node : graph[i]) 
                adjRev[node].push_back(i);
        }
        
        topoSort(V, adjRev, ans);

        sort(ans.begin(), ans.end());

        return ans;
    }
};

// Approach:
//   1. Reverse all directed edges in the graph so terminal nodes become in-degree 0.
//   2. Compute the in-degree of every node in the reversed graph.
//   3. Initialize BFS with all in-degree 0 nodes (terminal nodes in original graph).
//   4. Process nodes level by level, reducing in-degrees of their reversed neighbors.
//   5. Sort the result in ascending order, as required by the problem statement.

// Edge cases:
//   Single node graph, all terminal nodes, all nodes in a cycle, mixed safe and unsafe nodes, self-loop

// TC: O(V + E)
// V => Number of nodes, E => Number of edges, plus O(V log V) for sorting

// SC: O(V + E)
// V + E => Reversed adjacency list, in-degree array, queue and result

// Mistakes:
//   Not reversing edges correctly, or not sorting the final result in ascending order

// Variants:
// Find all cycles in graph, detect safe nodes using DFS, reverse graph topological sort

int main(){
    // Main Function placeholder for testing
    return 0;
}
