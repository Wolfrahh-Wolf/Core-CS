#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find Subtree Sizes After Changes | LC 3331 | Medium
// Link: https://leetcode.com/problems/find-subtree-sizes-after-changes/

// Pattern:
// Depth First Search (DFS)
// Backtracking
// Tree Traversal

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
private:
    void dfs(int node, vector<vector<int>>& adj,
             vector<vector<int>>& newAdj,
             vector<int>& lastSeen, vector<int>& parent, string& s){
        
        int ch = s[node] - 'a';
        int prev = lastSeen[ch];

        if(prev != -1)     newAdj[prev].push_back(node);
        else if(node != 0) newAdj[parent[node]].push_back(node);  

        lastSeen[ch] = node;  

        for(int child : adj[node]){
            dfs(child, adj, newAdj, lastSeen, parent, s);
        }

        lastSeen[ch] = prev;      
    }

    int dfsSize(int node, vector<vector<int>>& newAdj, vector<int>& finalSize){
        int sizee = 1;

        for(int child : newAdj[node]){
            sizee += dfsSize(child, newAdj, finalSize);
        }

        return finalSize[node] = sizee;
    }

public:
    vector<int> findSubtreeSizes(vector<int>& parent, string s){
        int n = s.size();

        vector<vector<int>> adj(n);
        vector<int> lastSeen(26, -1);
        vector<vector<int>> newAdj(n);
        vector<int> finalSize(n);

        for(int i = 1; i < n; i++){
            adj[parent[i]].push_back(i);
        }

        dfs(0, adj, newAdj, lastSeen, parent, s);

        dfsSize(0, newAdj, finalSize);

        return finalSize;
    }
};

// Approach:
//   1. Build the original tree adjacency list from the parent array.
//   2. Perform DFS while tracking the closest ancestor for each character.
//   3. If a matching ancestor exists, redirect the node under it; otherwise keep original parent.
//   4. Backtrack lastSeen after processing each subtree to restore the correct ancestor path.
//   5. Compute subtree sizes on the modified tree with a second DFS.

// Edge cases:
//   

// TC: O(N)
// N => Number of nodes, each visited once in each DFS pass

// SC: O(N)
// N => Original and modified adjacency lists, arrays, and recursion stack

// Mistakes:
//   

// Variants:
// Find subtree sizes after any edge reassignment

int main(){
    
    return 0;
}
