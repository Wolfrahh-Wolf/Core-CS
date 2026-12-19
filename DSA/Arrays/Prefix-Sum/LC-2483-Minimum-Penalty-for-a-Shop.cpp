#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Penalty for a Shop | LC 2483 | Medium
// Link: https://leetcode.com/problems/minimum-penalty-for-a-shop/

// Pattern:
// Prefix Sum
// Penalty Evaluation

// Confidence:
// Revised:

// Intuition:
//   Build a prefix sum of 'Y' counts. For each possible closing
//   hour, calculate penalty as 'N's before plus 'Y's after.
//   Track the hour with minimum penalty.

class Solution {
public:
    int bestClosingTime(string customers) {
        int n = customers.size();
        int minPenalty = INT_MAX;
        int bestHour = 0;

        // NOTE:
        vector<int> prefixY(n + 1, 0);  // prefixY[i] = # Y's in [0,i-1]

        // Build prefix sum of Y's
        for (int i = 0; i < n; i++) {
            prefixY[i + 1] = prefixY[i] + (customers[i] == 'Y');
            // Storing at i+1 since prefix
        }

        for (int hour = 0; hour <= n; hour++){

            int nBefore = hour - prefixY[hour];
            int yAfter  = prefixY[n] - prefixY[hour];
            int penalty = nBefore + yAfter;

            if(penalty < minPenalty){
                minPenalty = penalty;
                bestHour = hour;
            }
        }

        return bestHour;
    }
};

// Approach:
//   1. Build a prefix sum array of 'Y' counts.
//   2. For each possible closing hour, calculate penalty as N's before + Y's after.
//   3. Track the minimum penalty and the corresponding best hour.
//   4. Return the best closing hour.

// Edge cases:
//   All Y's, all N's, single character, alternating Y and N, empty string

// TC: O(N)
// N => Length of the customer string

// SC: O(N)
// Prefix sum array

// Mistakes:
//   Not using a prefix sum array, which would require O(N^2) to recalculate penalties

// Variants:
// Brute-force penalty evaluation, prefix sum optimization, minimum cost with two choices

// Brute-Force
class Solution {
public:
    int bestClosingTime(string customers) {
        int hrs = customers.size();
        int curPenality;
        int minPenality = INT_MAX;
        int minHr = 0;
        int hr;

        for(int i = 0; i <= hrs; i++){
            hr = 0;
            curPenality = 0;

            while(hr < i){
                if(customers[hr] == 'N'){
                    curPenality++;
                }
                hr++;
            }

            while(hr < hrs){
                if(customers[hr] == 'Y'){
                    curPenality++;
                }
                hr++;
            }

            if(curPenality < minPenality){
                minPenality = curPenality;
                minHr = i;
            }
        }

        return minHr;
    }
};

// Approach:
//   1. For each possible closing hour, calculate the penalty from scratch.
//   2. Count 'N's before the closing hour and 'Y's after.
//   3. Track the minimum penalty and corresponding best hour.
//   4. Return the best closing hour.

// Edge cases:
//   All Y's, all N's, single character, alternating Y and N

// TC: O(N^2)
// N => Length of the customer string, two nested loops

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not iterating through all possible closing hours including 0 and n

// Variants:
// Prefix sum optimization, minimum cost with two choices, optimal closing time

int main(){
    // Main Function placeholder for testing
    return 0;
}
