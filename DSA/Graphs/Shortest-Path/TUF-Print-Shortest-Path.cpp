#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Print Shortest Path | TUF | Medium
// Link: https://www.naukri.com/code360/problems/print-shortest-path_920527

// Pattern:
// Dijkstra's Algorithm
// Min Heap
// Path Reconstruction

// Confidence:
// Revised:

// Intuition:
//   The shortest path in an unweighted graph can be found using Dijkstra's
//   algorithm with a min-heap, tracking both the distance and parent of
//   each node. Reconstructing the path by backtracking from the destination
//   to the source using the parent array gives the optimal route.

#define P pair<int,int>

class Solution{
public:
    vector<int> shortestPath(int n, int m, vector<vector<int>> &edges) {
        // edges[i]=[ai,bi,wi]

        vector<vector<P>> adj(n + 1);

        for(auto edge : edges){
            adj[edge[0]].push_back({edge[1], edge[2]});
            adj[edge[1]].push_back({edge[0], edge[2]});
        }

        priority_queue<P, vector<P>, greater<P>> pq;

        vector<int> dist(n + 1, 1e9);
        vector<int> parent(n + 1);

        for(int i = 1; i <= n; i++){
            parent[i] = i;
        }

        dist[1] = 0;

        pq.push({0, 1});

        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();

            int node = it.second;
            int dis  = it.first;

            if(dis > dist[node]) continue; // NOTE

            for(auto it : adj[node]){
                int adjNode = it.first;
                int edgeWt  = it.second;

                if(dis + edgeWt < dist[adjNode]){
                    dist[adjNode] = dis + edgeWt;

                    pq.push({dist[adjNode], adjNode});

                    parent[adjNode] = node;
                }
            }
        }

        if(dist[n] == 1e9) return {-1};

        vector<int> path;

        int node = n;

        while(parent[node] != node){
            path.push_back(node);
            node = parent[node];
        }

        path.push_back(1);

        reverse(path.begin(), path.end());

        path.insert(path.begin(), dist[n]);

        return path;
    }
};

// Approach:
//   1. Build an undirected weighted adjacency list from the edges array.
//   2. Initialize distances to infinity, parent array for path reconstruction, and a min-heap with source node.
//   3. Process the node with smallest distance from the heap, relaxing all adjacent edges.
//   4. Update the parent of each node whenever a shorter path is found through it.
//   5. Backtrack from destination to source using the parent array and prepend the distance to the path.

// Edge cases:
//   Disconnected graph (no path), single node, graph with cycles, negative edge weights (not applicable here), unreachable destination

// TC: O((V + E) log V)
// V => Number of nodes, E => Number of edges, log V => Heap operations

// SC: O(V + E)
// V + E => Adjacency list, distance array, parent array and priority queue

// Mistakes:
//   Not checking if the popped distance exceeds the stored distance, processing stale entries

// Variants:
// Shortest path in DAG, minimum cost path, network delay time, cheapest flights

int main(){
    // Main Function placeholder for testing
    return 0;
}
