#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Pascal's Triangle | LC 118 | Medium
// Link: https://leetcode.com/problems/pascals-triangle/

// Pattern:
// Binomial Coefficient Formula

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
private:
    vector<int> generateElements(int rows){
        vector<int> elements;
        long long elem = 1; // NOTE
        elements.push_back(1); // Starting Element of all the Rows

        for(int col = 1; col < rows; col++){
            elem = elem * (rows - col) / col;
            // Expansion of Above Computation
            // elem = elem * (rows - col);
            // elem = elem / col;

            // nCr = nC(r-1) × (n-r+1) / r

            elements.push_back(elem);
        }

        return elements;
    }

public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;

        for(int row = 1; row <= numRows; row++){
            ans.push_back(generateElements(row));
        }

        return ans;
    }
};

// Technique:
// Binomial Coefficient Formula ==> C(n,k) = C(n,k-1) * (n - k + 1) / k
// Formula => elem = elem * (row - col) / col

// Approach:
//   1. For each row from 1 to numRows, generate its elements.
//   2. Start each row with 1 as the first binomial coefficient.
//   3. Compute each subsequent element using elem * (row - col) / col.
//   4. Collect all rows into the triangle result.
//   5. Return the full Pascal triangle.

// Edge cases:
//   

// TC: O(N^2)
// N => Total number of rows in the triangle

// SC: O(N^2)
// N => Storage for the full triangle output

// Mistakes:
//   

// Variants:
// Pascal's Triangle II - single row generation

int main(){
    
    return 0;
}
