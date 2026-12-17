#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Kth Missing Positive Number | LC 1539 | Easy
// Link: https://leetcode.com/problems/kth-missing-positive-number/

// Pattern:
// Binary Search on Index

// Confidence:
// Revised:

// Intuition:
//   For a sorted array of positive numbers, the count of missing
//   numbers before index mid is arr[mid] - (mid + 1). Binary search
//   finds the first index where the missing count reaches k. The
//   answer is then k + low.

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        int low = 0;
        int high = n - 1;
        

        while(low <= high){
            int mid = low + (high - low) / 2;

            int missing = arr[mid] - (mid + 1);

            if(missing < k) low = mid + 1;
            else high = mid - 1;
        }

        // K + low since, low will point to mid+1 after polarity reversal/crossing high
        // mid+1 => low => will be the value of a element which has 5 missing Nos preceeding to it
        return k + low;
    }
};

// Approach:
//   1. Set binary search range over the array indices.
//   2. For each mid index, compute the number of missing positive integers before it as arr[mid] - (mid + 1).
//   3. If the missing count is less than k, the target is to the right; move low.
//   4. Otherwise, move high to search the left half.
//   5. Return k + low, which gives the kth missing positive number.

// Edge cases:
//   All numbers missing before the first element, no numbers missing in the array, k exceeds all missing, single element array

// TC: O(log N)
// N => Size of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Returning high instead of low, which gives the wrong boundary after crossing

// Variants:
// First missing positive, smallest positive missing number, find missing in sorted array, find first and last position

int main(){
    // Main Function placeholder for testing
    return 0;
}
