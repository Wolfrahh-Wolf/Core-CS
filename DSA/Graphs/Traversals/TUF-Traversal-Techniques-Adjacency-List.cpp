#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Graph Traversal Techniques | TUF | Easy
// Link: https://www.naukri.com/code360/problems/graph-traversal_699395

// Pattern:
// DFS
// BFS
// Graph Traversal
// Adjacency List

// Confidence:
// Revised:

// Intuition:
//   Graph traversal visits every vertex and edge exactly once. DFS
//   explores depth-first using recursion, while BFS explores level by
//   level using a queue. Both require a visited array to handle
//   disconnected components and prevent revisiting.

class Solution{
private:
    void dfs(int node,vector<vector<int>> &adjLs, vector<int> &vis, vector<int> &ans){
        vis[node] = 1;

        ans.push_back(node);

        for(auto it : adjLs[node]){
            if(!vis[it]) dfs(it, adjLs, vis, ans);
        }
    }

    void bfs(int node,vector<vector<int>> &adjLs, vector<int> &vis, vector<int> &ans){
        vis[node] = 1;

        queue<int> q;

        q.push(node);

        while(!q.empty()){
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(auto it : adjLs[node]){
                if(!vis[it]){
                    vis[it] = 1;

                    q.push(it);
                }
            }
        }
    }

public:
    vector<int> dfsOfGraph(int V, vector<vector<int>> edges){
        vector<int> vis(V, 0);

        vector<int> ans;

        vector<vector<int>> adjLs(V);

        for(auto &edge : edges){
            adjLs[edge[0]].push_back(edge[1]);
            adjLs[edge[1]].push_back(edge[0]);
        }

        for(int i = 0; i < V; i++){
            if(!vis[i]) dfs(i, adjLs, vis, ans);
        }

        return ans;
    }
    
    vector<int> bfsOfGraph(int V, vector<vector<int>> edges){
        vector<int> vis(V, 0);

        vector<int> ans;

        vector<vector<int>> adjLs(V);

        for(auto &edge : edges){
            adjLs[edge[0]].push_back(edge[1]);
            adjLs[edge[1]].push_back(edge[0]);
        }

        for(int i = 0; i < V; i++){
            if(!vis[i]) bfs(i, adjLs, vis, ans);
        }

        return ans;
    }
};

// Approach:
//   1. Convert the edge list into an undirected adjacency list.
//   2. For DFS: initialize visited array, then recursively visit each unvisited vertex and its neighbors.
//   3. For BFS: initialize visited array, then use a queue to visit each unvisited vertex and its neighbors level by level.
//   4. Start a new traversal from any unvisited vertex to cover disconnected components.
//   5. Return the traversal order as a vector for each algorithm.

// Edge cases:
//   Single vertex graph, disconnected components, complete graph, linear chain, star graph, empty edge list

// TC: O(V + E)
// V => Number of vertices, E => Number of edges

// SC: O(V + E)
// V + E => Adjacency list plus visited array, recursion stack or queue

// Mistakes:
//   Not starting traversal from unvisited vertices, missing disconnected components

// Variants:
// Connected components count, number of provinces, number of islands, friend circles

int main(){
    // Main Function placeholder for testing
    return 0;
}
