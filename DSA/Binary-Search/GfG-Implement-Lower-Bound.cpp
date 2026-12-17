#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Implement Lower Bound | GfG | Easy
// Link: https://www.geeksforgeeks.org/problems/floor-in-a-sorted-array-1587115620/1

// Pattern:
// Binary Search
// Lower Bound

// Confidence:
// Revised:

// Intuition:

class Solution {
  public:
    int lowerBound(vector<int>& arr, int target) {
        // code here
        int ind = arr.size();
        int low = 0;
        int high = arr.size()-1;

        while(low <= high){
            int mid = (low + high) / 2;
            if(arr[mid] >= target){
                ind = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ind;
    }
};

// Approach:
//   1. Initialize index to array size as default.
//   2. Use binary search to find the smallest index where element >= target.
//   3. Narrow search right when mid >= target, left otherwise.
//   4. Return the found index or array size if no such element exists.

// Edge cases:
//   Target smaller than all elements, target larger than all elements

// TC: O(log n)
// n => Binary search iterations

// SC: O(1)
// Constant extra space

// Mistakes:
//   Using > instead of >= comparison for lower bound

// Variants:
// Implement upper bound, find first and last occurrence

int main()
{
    // Main Function placeholder for testing
    return 0;
}
