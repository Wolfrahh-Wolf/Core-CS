#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Gas Station | LC 134 | Medium
// Link: https://leetcode.com/problems/gas-station/

// Pattern:
// Greedy

// Confidence:
// Revised:

// Intuition:
//   If the total gas is less than total cost, no solution exists.
//   Otherwise, a solution is guaranteed. Track the net balance from
//   a candidate start station. When the balance goes negative, all
//   stations between start and current are invalid; set start to
//   the next station.

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int total = 0, current = 0, start = 0;
        int n = gas.size();

        for (int i = 0; i < n; i++) {
            total += gas[i] - cost[i];
            current += gas[i] - cost[i];

            if (current < 0) {
                current = 0;
                start = i + 1;
            }
        }
        return (total < 0) ? -1 : start;
    }
};

// Approach:
//   1. Initialize total balance, current balance, and start index.
//   2. For each station, add net gas (gas[i] - cost[i]) to both totals.
//   3. If current balance goes negative, reset it and set start to i + 1.
//   4. After processing all stations, if total balance is negative, return -1.
//   5. Otherwise, return the start index.

// Edge cases:
//   Total gas less than total cost, single station, all stations have zero net gas, solution at last index

// TC: O(N)
// N => Number of stations

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking total balance, which could return a wrong start index when no valid circuit exists

// Variants:
// Circular tour, find starting station, minimum refueling stops, truck fuel optimization

int main(){
    // Main Function placeholder for testing
    return 0;
}
