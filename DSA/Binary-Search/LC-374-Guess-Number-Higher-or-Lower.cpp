#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Guess Number Higher or Lower | LC 374 | Easy
// Link: https://leetcode.com/problems/guess-number-higher-or-lower/

// Pattern:
// Binary Search
// Binary Search on Answers

// Confidence:
// Revised:

// Intuition:

/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guess(int num){

        // Placeholder
        return 0;
    }

    int guessNumber(int n) {
        int low = 1;
        int high = n;
        int mid;

        while(low <= high){
            mid = low + (high - low) / 2;

            int pick = guess(mid);

            if(pick == 0) return mid;
            else if(pick == -1)  high = mid - 1;
            else low = mid + 1;
        }

        return mid;
    }
};

// Approach:
//   1. Maintain a search range [low, high] over possible numbers.
//   2. Guess the midpoint and use the API feedback to adjust the range.
//   3. If guess(mid) == 0, found the number; return mid.
//   4. If guess(mid) == -1, mid is higher; search left half.
//   5. If guess(mid) == 1, mid is lower; search right half.

// Edge cases:
//   Number is 1 or n, single number range

// TC: O(log N)
// N => Binary search halves the range each step

// SC: O(1)
// Constant extra space

// Mistakes:
//   Using (low + high) / 2 can overflow for large n

// Variants:
// Find the k-th smallest pair distance, koko eating bananas

int main()
{
    // Main Function placeholder for testing
    return 0;
}
