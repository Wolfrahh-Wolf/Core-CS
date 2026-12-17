#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Best Time to Buy and Sell Stock II | LC 122 | Medium
// Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/

// Pattern:
// Greedy
// Dynamic Programming

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        for (int i = 1; i < prices.size(); i++) {
            // If price today is higher than yesterday, buy yesterday and sell today to gain profit
            if (prices[i] > prices[i - 1]) {
                profit += prices[i] - prices[i - 1];
            }
        }
        return profit;
    }
};

// Approach:
//   1. Initialize total profit to zero.
//   2. Iterate through prices starting from the second day.
//   3. Whenever today's price exceeds yesterday's, add the difference to profit.
//   4. This captures every profitable segment as a series of single-day trades.
//   5. Return the accumulated maximum profit.

// Edge cases:
//   Single day, strictly decreasing prices, all same prices

// TC: O(N)
// N => Single pass through the prices array

// SC: O(1)
// Constant extra space for profit accumulator

// Mistakes:
//   Trying to find exact buy/sell days instead of summing all positive differences

// Variants:
// Best Time to Buy and Sell Stock I (one transaction), with cooldown or fee

int main()
{
    return 0;
}
