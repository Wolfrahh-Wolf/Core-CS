#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Pascal's Triangle III | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/pascal-s-triangle_799405

// Pattern:
// Binomial Coefficient Formula
// Mathematics

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
private:
    vector<int> generateRow(int row){
        long long ans = 1;
        vector<int> ansRow;

        ansRow.push_back(1);

        for(int col = 1; col < row; col++){
            ans = ans * (row - col);
            ans = ans / col;
            ansRow.push_back(ans);
        }

        return ansRow;
    }

public:
    vector<vector<int>> pascalTriangleIII(int n){
        vector<vector<int>> pascalTriangle;

        for(int row = 1; row <= n; row++){
            pascalTriangle.push_back(generateRow(row));
        }

        return pascalTriangle;
    }
};

// Approach:
//   1. For each row from 1 to n, generate its elements.
//   2. Start with first element as 1.
//   3. Use binomial coefficient recurrence: nCr = nC(r-1) * (n-r+1) / r.
//   4. Compute each row independently using the formula.
//   5. Collect all rows and return the completed triangle.

// Edge cases:
//   

// TC: O(N^2)
// N => Number of rows, total elements 1 + 2 + ... + N

// SC: O(N^2)
// N^2 => Storage for all triangle elements

// Mistakes:
//   

// Variants:
// Pascal's Triangle II - single row generation

int main(){
    
    return 0;
}
