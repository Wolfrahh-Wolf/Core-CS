#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Number of Items From Sale I | LC 3986 | Hard
// Link: https://leetcode.com/problems/maximum-number-of-items-from-sale-i/

// Pattern:
// Dynamic Programming
// 0/1 Knapsack

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget){
        int n = items.size();
        int minPrice = INT_MAX;
        
        vector<int> dp(budget + 1, 0);

        for(int i = 0; i < n; i++){
            int factor = items[i][0];
            int price  = items[i][1];

            minPrice = min(minPrice, price);

            int cnt = 0;

            for(int j = 0; j < n; j++){
                if(items[j][0] % factor == 0) cnt++;
            }

            for(int j = budget; j >= price; j--){
                dp[j] = max(dp[j], dp[j - price] + cnt);
            }
        }

        int ans = 0;

        for(int i = 0; i <= budget ; i++){
            ans = max(ans, dp[i] + ((budget - i) / minPrice));
        }

        return ans;
    }
};

// Approach:
//   1. For each item type, count how many other items share the same factor.
//   2. Use 0/1 knapsack DP to decide which item types to purchase first.
//   3. Iterate budget backwards to ensure each item type is used at most once.
//   4. Track the minimum item price for greedy leftover budget spending.
//   5. Try each remaining budget amount and add max items purchasable at minPrice.

// Edge cases:
//   

// TC: O(N^2 + N * B)
// N => Number of items for factor counting and knapsack
// B => Budget size for DP array

// SC: O(B)
// B => 1D DP array for knapsack

// Mistakes:
//   Forward iteration in knapsack allows reusing the same item

// Variants:
// Maximum number of items from sale II - handle multiple quantities

int main(){
    
    return 0;
}
