#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Delete Columns to Make Sorted II | LC 955 | Medium
// Link: https://leetcode.com/problems/delete-columns-to-make-sorted-ii/

// Pattern:
// Greedy Column Selection
// Incremental Sorting Status

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int n = strs.size();
        int m = strs[0].size();
        int delCnt = 0;

        vector<bool> sorted(n - 1, false);

        for (int col = 0; col < m; col++) {
            bool deleteCol = false;

            // Check the need for deletion
            for (int row = 0; row < n - 1; row++) {
                if (!sorted[row] && strs[row][col] > strs[row + 1][col]) {
                    deleteCol = true;
                    delCnt++;
                    break;
                }
            }

            if (deleteCol) continue;
            // Updates only when the coloumn is unaltered i.e., no deletion
            // Updating the status based on the dletied or altered coloumn makes no sense and it is incorrect

            // Update the sorted pairs
            for (int row = 0; row < n - 1; row++) {
                if (!sorted[row] && strs[row][col] < strs[row + 1][col]) {
                    sorted[row] = true;
                }
            }
        }

        return delCnt;
    }
};

// Approach:
//   1. Maintain a tracking array for row pairs to know which are already lexicographically sorted.
//   2. For each column, check if any unsorted row pair violates order in this column.
//   3. If a violation exists, mark the column for deletion and count it.
//   4. For kept columns, update the sorting status of row pairs that now show correct order.
//   5. Return the total count of deleted columns.

// Edge cases:
//   Single row array, all columns sorted, all columns unsorted, mixed valid columns

// TC: O(Row * Column)
// Row => Number of strings, Column => Length of each string

// SC: O(Row)
// Row => Boolean array tracking sorted pairs

// Mistakes:
//   Updating sorted status for deleted columns, which corrupts the tracking logic

// Variants:
// Delete columns to make sorted I, minimum columns to delete for lexicographical order

int main(){
    return 0;
}
