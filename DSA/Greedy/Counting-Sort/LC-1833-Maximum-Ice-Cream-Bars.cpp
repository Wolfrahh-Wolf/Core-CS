#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Ice Cream Bars | LC 1833 | Medium
// Link: https://leetcode.com/problems/maximum-ice-cream-bars/

// Pattern:
// Counting Sort
// Greedy

// Confidence:
// Revised:

// Intuition:
// Buy the cheapest ice cream bars first to maximize the count.
// Sort costs or use counting sort for O(N+M). Greedily purchase
// until remaining coins are insufficient for the next cheapest bar.

// Optimal - Best
class Solution{
public:
    int maxIceCream(vector<int>& costs, int coins){
        vector<int> freq(100001, 0);

        for(int cost : costs){
            freq[cost]++;
        }

        int cnt = 0;

        for(int cost = 1; cost <= 100000; cost++){
            if(coins < cost) return cnt;
            if(freq[cost] == 0) continue;

            int canBuy = min(freq[cost], coins / cost);

            cnt += canBuy;
            coins -= canBuy * cost;
        }

        return cnt;
    }
};

// Optimal - Better
class Solution{
public:
    int maxIceCream(vector<int>& costs, int coins){
        sort(costs.begin(), costs.end());

        int cnt = 0;

        for(int cost : costs){
            if(cost > coins) break;

            coins -= cost;
            cnt++;
        }

        return cnt;
    }
};

// Approach:
//   1. Sort costs in non-decreasing order or use counting sort for O(N+M).
//   2. Buy the cheapest available ice cream first to maximize count.
//   3. Continue purchasing until remaining coins are insufficient.
//   4. Return the total count purchased.

// Edge cases:
//   coins == 0 => cannot buy any, returns 0

// TC: O(N log N)
// N => Sorting costs dominates the time complexity

// SC: O(1)
// Ignoring sorting space, constant extra variables

// Mistakes:
//   Not buying the cheapest first, which could lead to fewer total bars purchased

// Variants:
// Use counting sort for O(N+M) when cost range is small, maximum items with budget, knapsack with equal weights

int main(){

    return 0;
}
