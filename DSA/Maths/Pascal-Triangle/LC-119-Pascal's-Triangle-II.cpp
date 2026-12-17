#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Pascal's Triangle II | LC 119 | Medium
// Link: https://leetcode.com/problems/pascals-triangle-ii/

// Pattern:
// Binomial Coefficient Formula

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    vector<int> getRow(int rowIndex){
        int row = rowIndex + 1;

        vector<int> ans(row);

        ans[0] = 1;

        for(int col = 1; col < row; col++){
            ans[col] = (1LL * ans[col - 1] * (row - col)) / col;
        }

        return ans;
    }
};

// Approach:
//   1. Set row length from rowIndex + 1.
//   2. Initialize first element as 1.
//   3. Compute each element from previous using binomial coefficient formula.
//   4. Use 1LL for intermediate multiplication to avoid overflow.
//   5. Return the complete row.

// Edge cases:
//   

// TC: O(R)
// R => Number of elements in the output row

// SC: O(R)
// R => Output row storage

// Mistakes:
//   

// Variants:
// Pascal's Triangle I - generate all rows

int main(){
    
    return 0;
}
