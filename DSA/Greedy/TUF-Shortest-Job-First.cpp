#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Shortest Job First | TUF | Easy
// Link: https://www.naukri.com/code360/problems/shortest-job-first

// Pattern:
// Greedy
// Sorting (Shortest Job First)

// Confidence:
// Revised:

// Intuition:
//   Sort jobs by burst time ascending. Execute shortest jobs first
//   to minimize the average waiting time. Each job's wait time is
//   the sum of burst times of all preceding jobs.

class Solution{
public:
    long long solve(vector<int>& bt){
        sort(bt.begin(), bt.end());

        long long currWaitTime = 0;
        long long totalWait = 0;

        int n = bt.size();

        for(int i = 1; i < n; i++){
            currWaitTime += bt[i - 1];
            totalWait += currWaitTime;
        }

        return totalWait / n;
    }
};

// Approach:
//   1. Sort all burst times in ascending order to execute shortest jobs first.
//   2. For each job, compute its waiting time as the cumulative sum of previous burst times.
//   3. Add each job's waiting time to the total waiting time.
//   4. Return the average waiting time across all processes.

// Edge cases:
//   Single job (no wait time), all jobs same burst time, strictly increasing burst times, strictly decreasing burst times

// TC: O(N log N)
// N => Number of processes, dominated by sorting

// SC: O(1)
// In-place sorting

// Mistakes:
//   Not sorting by burst time, which could lead to suboptimal average waiting time
//   Including the first job's wait time (which is 0) incorrectly in the sum

// Variants:
// Average waiting time SJF, average turnaround time, round robin scheduling, priority scheduling

int main(){
    // Main Function placeholder for testing
    return 0;
}
