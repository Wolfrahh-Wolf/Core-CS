#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Points You Can Obtain from Cards | LC 1432 | Medium
// Link: https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/

// Pattern:
// Sliding Window

// Confidence:
// Revised:

// Intuition:

class Solution{
  public:
    int maxScore(vector<int>& cardScore , int k){
        int score = INT_MIN;

        int l = 0;
        int r = cardScore.size() - 1;

        int sum = 0;

        while(l < k){
            sum += cardScore[l++];
        }
        l--; // NOTE

        score = sum;

        while(l >= 0){
            sum -= cardScore[l--];
            sum += cardScore[r--];

            score = max(score, sum);
        }

        return score;
    }
};

// Approach:
//   1. Compute the sum of the first k cards taken from the left as the initial score.
//   2. This serves as the initial maximum score candidate.
//   3. Replace cards taken from the left one by one with cards taken from the right.
//   4. After each replacement, update the current sum and maximum score.
//   5. Return the maximum score across all valid left-right combinations.

// Edge cases:
//   k equals array length, k equals 1, single card, all same values

// TC: O(K)
// K => Number of cards to pick, single pass over k elements

// SC: O(1)
// Constant extra space for sum and pointers

// Mistakes:
//   Not handling the edge case when k equals the total number of cards

// Variants:
// Maximum points from cards with restriction, minimum sum subarray of size K

int main(){
    return 0;
}
