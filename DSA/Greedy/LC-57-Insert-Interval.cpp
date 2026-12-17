#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Insert Interval | LC 57 | Medium
// Link: https://leetcode.com/problems/insert-interval/

// Pattern:
// Greedy
// Interval Merging

// Confidence:
// Revised:

// Intuition:
//   Add all intervals that end before the new interval starts. Merge
//   all overlapping intervals by expanding the new interval's
//   boundaries. Insert the merged interval, then append remaining.

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        int n = intervals.size();
        int i = 0;

        while(i < n && intervals[i][1] < newInterval[0]){
            ans.push_back(intervals[i++]);
        }

        while(i < n && intervals[i][0] <= newInterval[1]){
            newInterval[0] = min(newInterval[0], intervals[i][0]);
            newInterval[1] = max(newInterval[1], intervals[i][1]);
            i++;
        }

        ans.push_back(newInterval);

        while(i < n){
            ans.push_back(intervals[i++]);
        }

        return ans;
    }
};

// Approach:
//   1. Add all intervals that end before the new interval starts.
//   2. Merge all overlapping intervals by expanding the new interval's boundaries to cover them.
//   3. Insert the merged new interval into the result.
//   4. Append all remaining non-overlapping intervals after the new one.
//   5. Return the resulting list of intervals.

// Edge cases:
//   New interval at the beginning, at the end, fully overlapping, no overlap, single existing interval

// TC: O(N)
// N => Number of intervals

// SC: O(1) Extra
// O(N) Including Output

// Mistakes:
//   Not handling the case where the new interval fully contains an existing one

// Variants:
// Merge intervals, split intervals, interval intersection, meeting rooms

int main(){
    // Main Function placeholder for testing
    return 0;
}
