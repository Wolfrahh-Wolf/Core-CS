#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Course Schedule II | LC 210 | Medium
// Link: https://leetcode.com/problems/course-schedule-ii/

// Pattern:
// BFS
// Topological Sort
// Kahn's Algorithm

// Confidence:
// Revised:

// Intuition:
//   This extends Course Schedule I by also returning the valid ordering.
//   Kahn's topological sort naturally produces a valid course ordering
//   by processing courses as their prerequisites are satisfied.

class Solution{
private:
    vector<int> topoSort(int V, vector<vector<int>>& adjLs){
        vector<int> inDegree(V, 0);

        for(auto adj : adjLs){
            for(int node : adj){
                inDegree[node]++;
            }
        }

        queue<int> q;
        vector<int> topo;

        for(int i = 0; i < V; i++){
            if(inDegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();

            topo.push_back(node);

            for(int it : adjLs[node]){
                inDegree[it]--;
                if(!inDegree[it]) q.push(it);
            }
        }

        return topo;
    }

public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites){
        vector<vector<int>> adjLs(numCourses);

        for(auto &edge : prerequisites){
            int u = edge[0];
            int v = edge[1];

            // Building Directed Adjacency List
            adjLs[v].push_back(u);
        }

        vector<int> topo = topoSort(numCourses, adjLs);

        if(topo.size() == numCourses) return topo;

        return {};
    }
};

// Approach:
//   1. Build a directed adjacency list where edge goes from prerequisite to course.
//   2. Compute the in-degree of every course.
//   3. Enqueue all courses with in-degree 0 into a BFS queue.
//   4. Process each course, adding it to the result and enqueueing dependents whose in-degree reaches 0.
//   5. If the result contains all courses, return the ordering; otherwise return empty (cycle exists).

// Edge cases:
//   No prerequisites, self-prerequisite cycle, all courses required by each other, single course, disconnected components

// TC: O(V + E)
// V => Number of courses, E => Number of prerequisite pairs

// SC: O(V + E)
// V + E => Adjacency list plus in-degree array, queue and result vector

// Mistakes:
//   Not verifying the topological order length equals total courses before returning

// Variants:
// Course Schedule I (boolean check), build order, dependency resolution, task ordering

int main(){
    // Main Function placeholder for testing
    return 0;
}
