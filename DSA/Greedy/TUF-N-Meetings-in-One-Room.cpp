#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: N Meetings in One Room | TUF | Medium
// Link: https://www.naukri.com/code360/problems/n-meetings-in-one-room

// Pattern:
// Greedy
// Sorting

// Confidence:
// Revised:

// Intuition:
//   Sort meetings by end time. Greedily select the meeting that ends
//   earliest and doesn't overlap with the last selected meeting.
//   This maximizes the number of non-overlapping meetings.

class Solution{
private:
    static bool comparator(const pair<int, int>& a, const pair<int, int>& b){
        return a.second < b.second;
    }

public:
    int maxMeetings(vector<int>& start, vector<int>& end){
        vector<pair<int, int>> meets;

        int n = start.size();

        for(int i = 0 ; i < n; i++){
            meets.push_back({start[i], end[i]});
        }

        sort(meets.begin(), meets.end(), comparator);

        int cnt = 1;

        int limit = meets[0].second;

        for(int i = 1; i < n; i++){
            if(limit < meets[i].first ){
                cnt++;
                limit = meets[i].second;
            }
        }

        return cnt;
    }
};

// Approach:
//   1. Store every meeting as a pair of {start time, end time}.
//   2. Sort all meetings in ascending order of their end times.
//   3. Select the first meeting and keep track of its ending time.
//   4. Traverse remaining meetings; if a meeting starts after the last selected one ends, attend it.
//   5. Return the count of maximum meetings that can be held.

// Edge cases:
//   All meetings overlap, single meeting, no meetings, all meetings non-overlapping, simultaneous end and start

// TC: O(N log N)
// N => Number of meetings, dominated by sorting

// SC: O(N)
// Space for meeting pairs

// Mistakes:
//   Sorting by start time instead of end time, which doesn't guarantee maximum meetings

// Variants:
// Meeting rooms II, interval scheduling, maximum non-overlapping intervals, activity selection

int main(){
    // Main Function placeholder for testing
    return 0;
}
