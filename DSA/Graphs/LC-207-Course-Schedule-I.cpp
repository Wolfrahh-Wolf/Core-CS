#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Course Schedule | LC 207 | Medium
// Link: https://leetcode.com/problems/course-schedule/

// Pattern:
// BFS
// Topological Sort
// Kahn's Algorithm

// Confidence:
// Revised:

// Intuition:
//   Each course is a node and prerequisites form directed edges. A
//   valid ordering exists only if the dependency graph is a DAG.
//   Kahn's algorithm detects cycles by counting how many courses
//   can be fully processed when starting from zero-indegree nodes.

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);

        for(auto &edge : prerequisites){
            int course = edge[0];
            int prerequisite = edge[1];

            adj[prerequisite].push_back(course);
            indegree[course]++;
        }

        queue<int> q;

        for(int i = 0; i < numCourses; i++){
            if(indegree[i] == 0)
                q.push(i);
        }

        int cnt = 0;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            cnt++;

            for(int next : adj[node]){
                indegree[next]--;

                if(indegree[next] == 0)
                    q.push(next);
            }
        }

        return cnt == numCourses;
    }
};

// Approach:
//   1. Build a directed adjacency list from prerequisites where edge goes from prerequisite to course.
//   2. Compute the in-degree of every course (number of prerequisites it has).
//   3. Enqueue all courses with in-degree 0 (no prerequisites needed).
//   4. Process each course from the queue, decrementing the in-degree of dependent courses.
//   5. If all courses are processed (cnt equals numCourses), return true; otherwise a cycle exists.

// Edge cases:
//   No prerequisites, self-prerequisite cycle, all courses required by each other, single course, disconnected components

// TC: O(V + E)
// V => Number of courses, E => Number of prerequisite pairs

// SC: O(V + E)
// V + E => Adjacency list plus in-degree array and BFS queue

// Mistakes:
//   Not checking if the processed count equals total courses, missing cycle detection

// Variants:
// Course Schedule II (find order), task scheduler, dependency resolution, build order

int main(){
    // Main Function placeholder for testing
    return 0;
}
