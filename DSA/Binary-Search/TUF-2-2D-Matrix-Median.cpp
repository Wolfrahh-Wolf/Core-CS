#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: 2D Matrix Median | TUF | Hard
// Link: https://www.naukri.com/code360/problems/2-d-matrix-median

// Pattern:
// Binary Search on Answer
// Row-wise Upper Bound Counting

// Confidence:
// Revised:

// Intuition:
//   Each row is sorted, and all elements form a virtual sorted sequence.
//   Binary search on the value range [min of first columns, max of
//   last columns] finds the median. For each candidate, count elements
//   ≤ mid across all rows using upper_bound per row.

class Solution{
private:
    int countLessThanEqual(vector<int>&matrix, int median){

        return upper_bound(matrix.begin(), matrix.end(), median) - matrix.begin();
    }

public:
    int findMedian(vector<vector<int>>&matrix) {
        int totalRows = matrix.size();
        int totalCols = matrix[0].size();

        int low  = INT_MAX;
        int high = INT_MIN;

        for(int row = 0; row < totalRows; row++){
            low  = min(low, matrix[row][0]);
            high = max(high, matrix[row][totalCols - 1]);
        }

        while(low <= high){
            int mid = low + (high - low) / 2;

            int lessThanMidCount = 0;

            for(int row = 0; row < totalRows; row++){
                lessThanMidCount += countLessThanEqual(matrix[row], mid);
            }

            if(lessThanMidCount < (totalRows * totalCols + 1) / 2) low = mid + 1;
            else high = mid - 1;
        }

        return low;
    }
};

// Approach:
//   1. Find the search space: low = min of first column elements, high = max of last column elements.
//   2. Binary search on the value range [low, high].
//   3. For each candidate mid, count elements ≤ mid across all rows using upper_bound.
//   4. If count < (N×M+1)/2, the median is to the right; otherwise, search left.
//   5. Return low, which converges to the smallest value with ≥ half elements ≤ it.

// Edge cases:
//   Single row matrix, single column matrix, all elements equal, odd total elements, even total elements

// TC: O(R × log C × log(high - low))
// R => Number of rows, C => Number of columns, log(high-low) for value range search

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not using row-wise upper_bound, which would be incorrect since each row is sorted independently

// Variants:
// Median in row-wise sorted matrix, k-th element in sorted matrix, search in sorted matrix

int main(){
    // Main Function placeholder for testing
    return 0;
}
