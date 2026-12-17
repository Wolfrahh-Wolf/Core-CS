#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Non-Overlapping Intervals | LC 435 | Medium
// Link: https://leetcode.com/problems/non-overlapping-intervals/

// Pattern:
// Greedy
// Sorting

// Confidence:
// Revised:

// Intuition:
//   Sort intervals by end time. Greedily select the interval that
//   ends earliest and doesn't overlap with the last selected one.
//   The minimum removals equals total intervals minus selected count.

class Solution{
private:
    static bool comparator(const vector<int>& a, const vector<int>& b){
        return a[1] < b[1];
    }

public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();

        sort(intervals.begin(), intervals.end(), comparator);

        int cnt = 1;
        int limit = intervals[0][1];

        for(int i = 1; i < n; i++){
            if(intervals[i][0] >= limit){
                cnt++;
                limit = intervals[i][1];
            }
        }

        return n - cnt;
    }
};

// Approach:
//   1. Sort all intervals by their end times in ascending order.
//   2. Select the first interval and track its ending time.
//   3. Traverse remaining intervals; if an interval starts after or at the last end, select it and update the end.
//   4. Count the selected non-overlapping intervals.
//   5. Return n minus the count as the minimum intervals to remove.

// Edge cases:
//   No overlapping intervals, all intervals overlap, single interval, intervals with same end time, intervals with same start time

// TC: O(N log N)
// N => Number of intervals, dominated by sorting

// SC: O(1)
// In-place sorting

// Mistakes:
//   Sorting by start time instead of end time, which doesn't guarantee optimal selection

// Variants:
// Meeting rooms II, partition labels, interval list intersection, minimum arrows to burst balloons

int main(){
    // Main Function placeholder for testing
    return 0;
}
