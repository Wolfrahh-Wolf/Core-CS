#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Kth Smallest Element in a Sorted Matrix | LC 378 | Medium
// Link: https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/

// Pattern:
// Binary Search
// Matrix Traversal
// Heaps

// Confidence:
// Revised:

// Intuition:
//

class Solution{
private:
    int cntLessEqual(vector<vector<int>>& matrix, int target){
        int cnt = 0;

        int n = matrix.size();
        int row = n - 1;
        int col = 0;

        while(row >= 0 && col < n){
            if(matrix[row][col] <= target){
                cnt += row + 1;
                col++;
            }
            else row--;
        }

        return cnt;
    }

public:
    int kthSmallest(vector<vector<int>>& matrix, int k){
        int n = matrix.size();

        int low  = matrix[0][0];
        int high = matrix[n - 1][n - 1];

        while(low < high){
            int mid = low + (high - low) / 2;

            if(cntLessEqual(matrix, mid) < k) low = mid + 1; // NOTE
            else high = mid; // NOTE
        }

        return low;
    }
};

// Approach:
//   1. Perform binary search on the value range of the matrix
//   2. For each middle value, count elements less than or equal to it
//   3. Narrow the search space based on whether count is smaller than k
//   4. Return the smallest value whose count is at least k

// Edge cases:
//   k == 1 => returns the matrix[0][0] (smallest element)

// TC: O(N log(Max - Min))
// N => Number of rows/columns; log range of values

// SC: O(1)
// Constant space for binary search

// Mistakes:
//

// Variants:
// Use min-heap of size N for O(K log N) time approach

int main(){
    // Main Function placeholder for testing
    return 0;
}
