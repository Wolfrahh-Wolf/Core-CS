#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Separate Squares I | LC 3453 | Medium
// Link: https://leetcode.com/problems/separate-squares-i/

// Pattern:
// Binary Search on Answer
// Sweep Line

// Confidence:
// Revised:

// Intuition:
//   The minimum horizontal line that splits the total area of squares
//   into two equal halves can be found by binary searching on the
//   y-coordinate. For each candidate line, a sweep line computes the
//   area below it, and the search adjusts based on whether the area
//   is less than or greater than the target.

class Solution {
private:
    double calcAreaBelow(vector<vector<int>>& squares, double y) {
        double area = 0;
        for(auto& sq : squares) {
            int yi = sq[1], li = sq[2];
            if(y <= yi) continue;
            if(y >= yi + li) area += 1.0 * li * li;
            else area += li * (y - yi);
        }

        return area;
    }

public:
    double separateSquares(vector<vector<int>>& squares) {
        long long totalArea = 0.0;
        int maxY = INT_MAX;

        for(auto &sq : squares){
            int y1 = sq[1];
            int l1 = sq[2];
            totalArea += 1LL * l1 * l1;
            maxY = max(maxY, y1 + l1);
        }

        double low = 0;
        double high = maxY;
        double target = totalArea / 2.0; 

        while(high - low > 1e-5){
            double mid = (high + low) / 2.0;
            double trunCatedArea = calcAreaBelow(squares, mid);

            if(trunCatedArea < target) low = mid;
            else high = mid; 
        }

        return low;
    }
};

// Approach:
//   1. Calculate the total area of all squares and the maximum Y coordinate for search bounds.
//   2. Binary search on the y-coordinate with a tolerance of 1e-5.
//   3. For each candidate mid y-coordinate, compute the truncated area below the line using sweep line.
//   4. If the area below is less than half the total, move the search line up; otherwise move it down.
//   5. Return the y-coordinate where the area below equals approximately half the total.

// Edge cases:
//   Single square, squares with zero overlap, squares at same Y level, all squares touching, target at boundary

// TC: O(N × log(MAX_Y))
// N => Number of squares, MAX_Y => Maximum Y coordinate range

// SC: O(1)
// Constant extra space for area calculation

// Mistakes:
//   Not handling the case when the sweep line passes through the middle of a square's height

// Variants:
// Minimum line to divide area, horizontal line separator, binary search on continuous domain, partition array

int main(){
    // Main Function placeholder for testing
    return 0;
}
