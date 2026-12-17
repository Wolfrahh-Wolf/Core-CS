#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Jump Game III | LC 1306 | Medium
// Link: https://leetcode.com/problems/jump-game-iii/

// Pattern:
// Depth First Search (DFS)
// Graph Traversal

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    bool dfs(vector<int>& arr, int idx, vector<bool>& visited){
        if(idx < 0 || idx >= arr.size() || visited[idx])
            return false;

        if(arr[idx] == 0) return true;

        visited[idx] = true;

        return dfs(arr, idx + arr[idx], visited) ||
               dfs(arr, idx - arr[idx], visited);
    }

public:
    bool canReach(vector<int>& arr, int start){
        vector<bool> visited(arr.size(), 0);
        return dfs(arr, start, visited);
    }
};

// Approach:
//   1. Start DFS traversal from the given starting index.
//   2. From each index, recursively jump forward (idx + arr[idx]) and backward (idx - arr[idx]).
//   3. Use a visited array to prevent revisiting and infinite recursion.
//   4. Return true if any reachable index contains 0.
//   5. Return false if no zero is reachable from the starting position.

// Edge cases:
//   Start index already contains 0, unreachable zeros

// TC: O(N)
// N => Number of indices, each visited at most once

// SC: O(N)
// N => Visited array plus recursion stack depth

// Mistakes:
//   Forgetting visited array causes infinite recursion on cycles

// Variants:
// Minimum jumps to reach index with value 0

int main()
{
    return 0;
}
