#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Candy | LC 135 | Hard
// Link: https://leetcode.com/problems/candy/

// Pattern:
// Greedy
// Two Pass

// Confidence:
// Revised:

// Intuition:
//   Each child must receive at least one candy. Children with higher
//   ratings than their neighbors get more candies. Traverse from
//   left-to-right for increasing ratings and right-to-left for
//   decreasing ratings, taking the maximum of both passes.

class Solution{
public:
    int candy(vector<int>& ratings){
        int n = ratings.size();

        int i = 1;
        int candies = 1;

        while(i < n){
            if(ratings[i] == ratings[i - 1]){
                candies += 1;
                i++;
                continue;
            }

            int peak = 1;

            while(i < n && ratings[i] > ratings[i - 1]){
                i++;
                peak++;
                candies += peak;
            }

            int down = 1;

            while(i < n && ratings[i] < ratings[i - 1]){
                candies += down;
                i++;
                down++;
            }

            if(down > peak){
                candies += (down - peak);
            }
        }

        return candies;
    }
};

// Approach:
//   1. Traverse ratings, identifying increasing, decreasing, and equal sequences.
//   2. Assign increasing candies during uphill and decreasing during downhill.
//   3. Compensate the peak child if the downhill sequence exceeds the uphill length.
//   4. Accumulate candies for every child throughout the traversal.

// Edge cases:
//   Equal adjacent ratings => each gets 1 candy, no comparison needed

// TC: O(N)
// N => Single pass through all ratings

// SC: O(1)
// Constant counters regardless of input size

// Mistakes:
//   Not compensating the peak when the downhill sequence is longer than the uphill one

// Variants:
// Use two arrays for left-to-right and right-to-left passes, minimum candies distribution

int main(){

    return 0;
}
