#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Building Height | LC 1840 | Hard
// Link: https://leetcode.com/problems/maximum-building-height/

// Pattern:
// Greedy + Constraint Propagation

// Confidence:
// Revised:

// Intuition:
//   Each restriction limits not only its own building but also nearby
//   buildings because adjacent heights can differ by at most 1.
//   Propagate constraints bidirectionally, then compute the maximum
//   peak between consecutive restriction points using geometry.

class Solution {
public:
    int maxBuilding(int n, vector<vector<int>>& restrictions){
        restrictions.push_back({1, 0});

        sort(restrictions.begin(), restrictions.end());

        int m = restrictions.size();

        for(int i = 1; i < m; i++){
            restrictions[i][1] = min(
                restrictions[i][1],
                restrictions[i - 1][1] +
                (restrictions[i][0] - restrictions[i - 1][0])
            );
        }

        for(int i = m - 2; i >= 0; i--){
            restrictions[i][1] = min(
                restrictions[i][1],
                restrictions[i + 1][1] +
                (restrictions[i + 1][0] - restrictions[i][0])
            );
        }

        int lastId = restrictions.back()[0];
        int lastH  = restrictions.back()[1];

        restrictions.push_back(
            {n, lastH + (n - lastId)}
        );

        long long ans = 0;

        for(int i = 1; i < restrictions.size(); i++){
            long long id1 = restrictions[i - 1][0];
            long long h1  = restrictions[i - 1][1];

            long long id2 = restrictions[i][0];
            long long h2  = restrictions[i][1];

            long long dist = id2 - id1;

            ans = max(
                ans,
                max(h1, h2) +
                (dist - abs(h1 - h2)) / 2
            );
        }

        return (int)ans;
    }
};

// Approach:
//   1. Add building 1 with height 0 as a base restriction.
//   2. Sort restrictions by building index.
//   3. Propagate constraints left-to-right, ensuring each building respects the previous height + distance.
//   4. Propagate constraints right-to-left for the same reason.
//   5. Compute the maximum peak between each pair using the formula: max(h1,h2) + (dist - abs(h1-h2))/2.

// Edge cases:
//   No restrictions, single restriction, all restrictions same height, maximum height difference, building n has no restriction

// TC: O(M log M)
// M => Number of restrictions, dominated by sorting

// SC: O(1)
// In-place modification of restrictions

// Mistakes:
//   Not propagating constraints in both directions, which could leave inconsistent constraints
//   Using integer division incorrectly for the peak calculation

// Variants:
// Maximum height between restrictions, building peak finding, slope constraint optimization

int main(){
    // Main Function placeholder for testing
    return 0;
}
