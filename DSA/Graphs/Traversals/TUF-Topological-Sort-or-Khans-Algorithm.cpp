#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Topological Sort (Kahn's Algorithm) | TUF | Medium
// Link: https://www.naukri.com/code360/problems/topological-sort_981269

// Pattern:
// DFS
// Topological Sort
// BFS
// Kahn's Algorithm

// Confidence:
// Revised:

// Intuition:
//   A DAG (Directed Acyclic Graph) has a linear ordering where every
//   edge points from an earlier to a later node. DFS achieves this by
//   pushing nodes onto a stack after visiting all descendants. BFS
//   achieves it via Kahn's algorithm using in-degrees.

class Solution{
private:
    void dfs(int node, vector<int> adj[], vector<int> &vis, stack<int> &st){
        vis[node] = 1;

        for(int it : adj[node]){
            if(!vis[it]) dfs(it, adj, vis, st);
        }

        st.push(node);
    }

    void bfs(int V, vector<int> adj[], vector<int> &ans){
        vector<int> inDegree(V, 0);

        for(int i = 0; i < V; i++){
            for(int node : adj[i]){
                inDegree[node]++;
            }
        }

        queue<int> q;

        for(int i = 0; i < V; i++){
            if(inDegree[i] == 0){
                q.push(i);
            }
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
    vector<int> topoSort(int V, vector<int> adj[]){
        stack<int> st;
        vector<int> vis(V, 0);
        vector<int> ans;

        for(int i = 0; i < V; i++){
            if(!vis[i]) dfs(i, adj, vis, st);
        }

        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
    
        // bfs(V, adj, ans);

        return ans;
    }
};

// Approach:
//   1. Perform DFS from every unvisited vertex in the directed graph.
//   2. Explore all adjacent vertices before pushing the current vertex onto a stack.
//   3. This ensures every dependency is placed before its dependent in the stack.
//   4. Pop all elements from the stack to obtain the topological ordering.
//   5. Alternatively, use BFS with in-degree computation (Kahn's algorithm) for the same result.

// Edge cases:
//   Graph with a cycle (not a DAG), single vertex, disconnected components, complete DAG, linear chain

// TC: O(V + E)
// V => Number of vertices, E => Number of edges

// SC: O(V)
// V => Visited array, recursion stack or topological stack plus in-degree array for BFS

// Mistakes:
//   Pushing the vertex before visiting all descendants, or not handling disconnected components

// Variants:
// Course Schedule I, Course Schedule II, alien dictionary, task scheduling, build order

int main(){
    // Main Function placeholder for testing
    return 0;
}
