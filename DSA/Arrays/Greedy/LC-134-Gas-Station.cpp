#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Gas Station | LC 134 | Medium
// Link: https://leetcode.com/problems/gas-station/

// Pattern:
// Greedy
// Kadane's Algorithm Variation

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int total = 0, current = 0, start = 0; // Initializing
        int n = gas.size(); // Getting Size

        for (int i = 0; i < n; i++) {
            total += gas[i] - cost[i]; // To be checked after complete iteration
            current += gas[i] - cost[i]; // to be checked after each iteration

            if (current < 0) {
                current = 0; // Resetting to  0, if the starting index fails i.e., currentGas falls below 0
                start = i + 1; // Incresing the index value for return
            }
        }
        return (total < 0) ? -1 : start;
    }
};

// Approach:
//   1. Track total gas surplus across all stations to check if a solution exists.
//   2. Maintain a running surplus (current) starting from a candidate station.
//   3. If running surplus goes negative, reset and try the next station.
//   4. The candidate station before the last reset is the answer.
//   5. Return -1 if total surplus is negative (impossible), otherwise the start station.

// Edge cases:
//   

// TC: O(N)
// N => Number of gas stations, single pass

// SC: O(1)
// Three variables for tracking

// Mistakes:
//   

// Variants:
// Circular tour with multiple starting points

int main() {
    
    return 0;
}
