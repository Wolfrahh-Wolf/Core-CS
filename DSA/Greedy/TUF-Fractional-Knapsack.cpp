#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Fractional Knapsack | TUF | Medium
// Link: https://www.naukri.com/code360/problems/fractional-knapsack

// Pattern:
// Greedy
// Sorting

// Confidence:
// Revised:

// Intuition:
//   Compute the value-to-weight ratio for each item. Sort by ratio
//   descending and greedily take whole items that fit, or the
//   maximum possible fraction of the next item.

class Solution {
public:
    double fractionalKnapsack(vector<long long>& val, vector<long long>& wt, long long capacity){
        vector<pair<double, int>> ratio;

        for(int i = 0; i < val.size(); i++){
            double valDensity = (double)val[i] / wt[i];
            ratio.push_back({valDensity, i});
        }

        sort(ratio.rbegin(), ratio.rend());

        double value = 0;

        for(auto it : ratio){
            int i = it.second;

            if(capacity >= wt[i]){
                value += val[i];
                capacity -= wt[i];
            }
            else{
                value += (double)capacity * val[i] / wt[i];
                break;
            }
        }

        return round(value * 1e6) / 1e6;
    }
};

// Approach:
//   1. Compute the value-to-weight ratio for every item with its index.
//   2. Sort items in descending order of value density.
//   3. Traverse the sorted items; take the whole item if it fits within remaining capacity.
//   4. Otherwise, take the maximum possible fraction and terminate.
//   5. Return the total value, rounded to 6 decimal places.

// Edge cases:
//   Capacity zero, single item, all items fit, no items fit, fractional item completes knapsack exactly

// TC: O(N log N)
// N => Number of items

// SC: O(N)
// Space for ratio array

// Mistakes:
//   Taking items in random order instead of by ratio, which doesn't maximize value
//   Not handling the fractional part correctly for the last item

// Variants:
// 0/1 knapsack, bounded knapsack, unbounded knapsack, minimum cost to fill knapsack

int main(){
    // Main Function placeholder for testing
    return 0;
}
