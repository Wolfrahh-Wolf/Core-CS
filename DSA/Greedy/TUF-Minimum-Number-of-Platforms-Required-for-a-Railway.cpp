#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Number of Platforms Required for a Railway | TUF | Medium
// Link: https://www.naukri.com/code360/problems/minimum-number-of-platforms-required-for-a-railway

// Pattern:
// Greedy
// Sorting
// Two Pointers

// Confidence:
// Revised:

// Intuition:
//   Sort arrival and departure times. Use two pointers to track when
//   trains arrive and depart. When a new train arrives before or at
//   the earliest departure, a new platform is needed. Otherwise, a
//   platform is freed.

class Solution{
public:
    int findPlatform(vector<int>& Arrival, vector<int>& Departure){
        int n = Arrival.size();

        sort(Arrival.begin(), Arrival.end());
        sort(Departure.begin(), Departure.end());

        int maxPlatform = 1;
        int platform = 1;

        int limit = Departure[0];
        int i = 1;
        int j = 0;

        while(i < n && j < n){
            if(Arrival[i] <= Departure[j]){
                platform++;
                i++;
            }
            else{
                platform--;
                j++;
            }

            maxPlatform = max(maxPlatform, platform);
        }

        return maxPlatform;
    }
};

// Approach:
//   1. Sort arrival and departure times independently.
//   2. Initialize platform count and maxPlatform to 1.
//   3. Use two pointers: if the next arrival is before the earliest departure, allocate a platform.
//   4. Otherwise, free a platform by advancing the departure pointer.
//   5. Track and return the maximum number of platforms needed.

// Edge cases:
//   Single train, all trains arrive before any depart, all trains depart before next arrives, simultaneous arrival and departure

// TC: O(N log N)
// N => Number of trains, dominated by sorting

// SC: O(1)
// In-place sorting

// Mistakes:
//   Using >= instead of <= for the arrival/departure comparison, which miscounts simultaneous events

// Variants:
// Meeting rooms II, minimum conference rooms, maximum overlapping intervals, train platform scheduling

int main(){
    // Main Function placeholder for testing
    return 0;
}
