#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Best Time to Buy and Sell Stocks I | LC 121 | Easy
// Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

// Pattern:
// Greedy

// Confidence:
// Revised:

// Intuition:
//   Track the minimum price seen so far as the buying point. For
//   each day, compute the profit if sold at that day's price and
//   update the maximum profit. This greedy approach finds the
//   optimal buy-sell pair in a single pass.

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int cost = prices[0];
        int maxProfit = 0;
        int profit = 0;

        for(int i = 0; i<prices.size(); i++){
            profit = prices[i] - cost;
            maxProfit = max(profit, maxProfit);
            cost = min(prices[i], cost);
        }

        return maxProfit;
    }
};

// Approach:
//   1. Initialize the minimum cost to the first day's price.
//   2. For each day, compute the profit if sold at that day's price.
//   3. Update the maximum profit if the current profit is larger.
//   4. Update the minimum cost to the lowest price seen so far.
//   5. Return the maximum profit after processing all days.

// Edge cases:
//   Prices strictly decreasing, prices strictly increasing, single element, two elements, all same price

// TC: O(N)
// N => Number of days

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not initializing cost to the first element, which could give wrong profit on the first day

// Variants:
// Best time to buy and sell stock II, with transaction fee, with cooldown, multiple transactions

int main(){
    // Main Function placeholder for testing
    return 0;
}
