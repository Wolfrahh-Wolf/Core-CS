#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Job Sequencing Problem | TUF | Medium
// Link: https://www.naukri.com/code360/problems/job-sequencing-problem

// Pattern:
// Greedy
// Sorting

// Confidence:
// Revised:

// Intuition:
//   Sort jobs by profit descending. For each job, schedule it in the
//   latest available slot before its deadline. This preserves earlier
//   slots for jobs with smaller deadlines.

class Solution{
private:
    static bool comparator(const vector<int> &a, const vector<int> &b){
        return a[2] > b[2];
    }

public:
    vector<int> JobScheduling(vector<vector<int>>& Jobs) {
        sort(Jobs.begin(), Jobs.end(), comparator);

        int maxDeadline = -1;

        for(int i = 0; i < Jobs.size(); i++){
            maxDeadline = max(maxDeadline, Jobs[i][1]);
        }

        vector<int> hash (maxDeadline, -1);

        int cnt = 0;
        int profit = 0;

        for(int i = 0; i < Jobs.size(); i++){
            for(int j = Jobs[i][1] - 1; j >= 0; j--){
                if(hash[j] == -1){
                    hash[j] = i;
                    cnt++;
                    profit += Jobs[i][2];

                    break;
                }
            }
        }

        return {cnt, profit};
    }
};

// Approach:
//   1. Sort jobs in descending order of profit.
//   2. Find the maximum deadline to size the slot array.
//   3. For each job, try to schedule it in the latest available slot before its deadline.
//   4. When a slot is found, mark it and add the job's profit.
//   5. Return the count of scheduled jobs and total profit.

// Edge cases:
//   No jobs, single job, all jobs have same deadline, all jobs overlap on deadline, no jobs can be scheduled

// TC: O(N log N + N × D)
// N => Number of jobs, D => Maximum deadline

// SC: O(D)
// Slot array size equals maximum deadline

// Mistakes:
//   Scheduling jobs in the earliest available slot, which wastes later slots for jobs with larger deadlines

// Variants:
// Minimum deadlines to miss, maximum profit with deadlines, scheduling with unit time tasks

int main(){
    // Main Function placeholder for testing
    return 0;
}
