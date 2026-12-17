#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Matrix Sum | LC 1975 | Medium
// Link: https://leetcode.com/problems/maximum-matrix-sum/

// Pattern:
// Greedy
// Absolute Sum Transformation

// Confidence:
// Revised:

// Intuition:
//   Sum the absolute values of all elements, count negatives, and
//   track the minimum absolute value. If the negative count is even,
//   all elements can be made positive. If odd, one element must stay
//   negative, so subtract 2 * minElem from the sum.

class Solution {
public:
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        long long sum = 0;
        int negCnt = 0;
        int minElem = INT_MAX;
        int size = matrix.size();


        for(int row = 0; row < size; row++){
            for(int col = 0; col < size; col++){
                sum += abs(matrix[row][col]);
                if(matrix[row][col] < 0) negCnt++;
                minElem = min(minElem, abs(matrix[row][col]));
            }
        }

        if(negCnt % 2 == 1) sum -= 2LL * minElem;

        return sum;
    }
};

// Approach:
//   1. Traverse the matrix, accumulating the sum of absolute values.
//   2. Count the number of negative elements and track the minimum absolute value.
//   3. If the negative count is even, all can be made positive; return the sum.
//   4. If odd, one element must stay negative; subtract 2 * minElem to flip it.
//   5. Return the maximum possible matrix sum.

// Edge cases:
//   Single element, all positive, all negative, even number of negatives, odd number of negatives, zero present

// TC: O(N^2)
// N => Matrix dimension (R × C, square matrix)

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not subtracting 2 * minElem when negative count is odd, which gives an incorrect sum

// Variants:
// Minimum cost to make array non-negative, flip signs to maximize sum, matrix optimization

int main(){
    // Main Function placeholder for testing
    return 0;
}
