#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Is Graph Bipartite? | LC 785 | Medium
// Link: https://leetcode.com/problems/is-graph-bipartite/

// Pattern:
// BFS
// Graph Coloring
// Bipartite Graph

// Confidence:
// Revised:

// Intuition:
//   A graph is bipartite if its vertices can be divided into two sets
//   such that no two vertices in the same set are adjacent. This is
//   equivalent to checking if the graph is 2-colorable using BFS.

class Solution {
private:
    bool bfs(int start, vector<vector<int>> &graph, vector<int> &colour){
        queue<int> q;
        q.push(start);

        colour[start] = 0;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(int adj : graph[node]){
                if(colour[adj] == -1){
                    colour[adj] = !colour[node];
                    q.push(adj);
                }
                else if(colour[adj] == colour[node]) return false;
            }
        }

        return true;
    }

    bool dfs(int node, vector<vector<int>> &graph, vector<int> &colour){
        for(int adj : graph[node]){
            if(colour[adj] == -1){
                colour[adj] = !colour[node];

                if(!dfs(adj, graph, colour)) return false;
            }
            else if(colour[adj] == colour[node]) return false;
        }

        return true;
    }

public:
    bool isBipartite(vector<vector<int>>& graph){
        int V = graph.size();

        vector<int> colour (V, -1);

        for(int i = 0; i < V; i++){
            if(colour[i] == -1){
                if(!bfs(i, graph, colour)) return false;

                // colour[i] = 0;
                // if(!dfs(i, graph, colour)) return false;
            }
        }

        return true;
    }
};

// Approach:
//   1. Initialize a colour array with -1 (uncolored) for all vertices.
//   2. For each uncolored vertex, assign it color 0 and start BFS.
//   3. Assign each adjacent vertex the opposite color and enqueue it.
//   4. If an adjacent vertex already has the same color, the graph is not bipartite.
//   5. Repeat BFS from every uncolored vertex to handle disconnected components.

// Edge cases:
//   Single vertex graph, disconnected components, odd-length cycle, complete graph K3, self-loop

// TC: O(V + E)
// V => Number of vertices, E => Number of edges in the graph

// SC: O(V + E)
// V + E => Adjacency list storage plus colour array and BFS queue

// Mistakes:
//   Not running BFS from every uncolored vertex, missing disconnected non-bipartite components

// Variants:
// Graph coloring with K colors, detect odd cycle, check if graph is 2-colorable

int main(){
    // Main Function placeholder for testing
    return 0;
}
