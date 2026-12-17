#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Apple Redistribution into Boxes | LC 3074 | Easy
// Link: https://leetcode.com/problems/apple-redistribution-into-boxes/

// Pattern:
// Greedy Largest-First Assignment

// Confidence:
// Revised:

// Intuition:
//   Calculate total apples and sort boxes in descending order of
//   capacity. Use the largest boxes first (greedy) to minimize the
//   number of boxes needed.

class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int totApp = accumulate(apple.begin(), apple.end(), 0);
        sort(capacity.begin(), capacity.end(), greater<int>());

        int i = 0;

        while(totApp > 0){
            totApp -= capacity[i];
            i++;
        }

        return i;
    }
};

// Approach:
//   1. Calculate total apples using accumulate.
//   2. Sort boxes in descending order of capacity.
//   3. Use largest boxes first, subtracting capacity from total apples.
//   4. Continue until all apples are placed.
//   5. Return the number of boxes used.

// Edge cases:
//   Single apple and box, total apples equals zero, all boxes same capacity, one box sufficient, many small boxes needed

// TC: O(N log N)
// N => Number of boxes, dominated by sorting

// SC: O(1)
// In-place sorting

// Mistakes:
//   Not sorting in descending order, which would use smaller boxes first and need more boxes

// Variants:
// Minimum number of coins,装箱问题, knapsack with unit weights, greedy box packing

int main(){
    // Main Function placeholder for testing
    return 0;
}
