#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Delete Columns to Make Sorted | LC 944 | Easy
// Link: https://leetcode.com/problems/delete-columns-to-make-sorted/

// Pattern:
// Column-wise Lexicographical Validation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int rows = strs.size();
        int cols = strs[0].size();
        int delCnt = 0;

        for(int col = 0; col < cols; col++){

            for(int row = 0; row < rows - 1; row++){
                if(strs[row][col] > strs[row + 1][col]){
                    delCnt++;
                    break;
                }
            }
        }

        return delCnt;
    }
};

// Approach:
//   1. Iterate over each column of the string array.
//   2. For each column, check if consecutive rows violate lexicographical order.
//   3. If any pair violates the order, increment the deletion count and move to the next column.
//   4. Return the total count of columns that need to be deleted.

// Edge cases:
//   Single row array, single column array, all sorted, all unsorted, mixed order

// TC: O(Row * Column)
// Row => Number of strings, Column => Length of each string

// SC: O(1)
// Constant extra space for counters

// Mistakes:
//   Not breaking early from the inner loop once a violation is found

// Variants:
// Delete columns to make sorted II, minimum deletion to sort array, lexicographically sorted check

int main(){
    return 0;
}
