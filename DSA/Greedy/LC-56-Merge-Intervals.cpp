#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Merge Intervals | LC 56 | Medium
// Link: https://leetcode.com/problems/merge-intervals/

// Pattern:
// Sorting
// Greedy
// Linear Scan

// Confidence:
// Revised:

// Intuition:
//   Sort intervals by start time. Iterate and compare each interval's
//   start with the end of the last merged interval. If they overlap,
//   merge by updating the end to the maximum. Otherwise, start a new interval.

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals){
        vector<vector<int>> ans;
        sort(intervals.begin(), intervals.end());

        for(int i = 0; i<intervals.size(); i++){
            if(ans.empty() || intervals[i][0] > ans.back()[1]){
                ans.push_back(intervals[i]);
            }
            else{
                ans.back()[1] = max(ans.back()[1], intervals[i][1]);
            }
        }

        return ans;
    }
};

// Approach:
//   1. Sort all intervals by their start times.
//   2. Iterate over the sorted intervals.
//   3. If the result is empty or the current interval doesn't overlap with the last merged interval, add it.
//   4. If they overlap, merge by updating the end of the last interval to the maximum of both ends.
//   5. Return the merged intervals.

// Edge cases:
//   No overlapping intervals, all intervals overlap, single interval, intervals with same start, nested intervals

// TC: O(N log N)
// N => Number of intervals, dominated by sorting

// SC: O(N)
// Space for the result array

// Mistakes:
//   Not sorting first, which is required for the greedy merge to work correctly

// Variants:
// Insert interval, non-overlapping intervals, interval list intersection, meeting rooms II

int main(){
    // Main Function placeholder for testing
    return 0;
}
