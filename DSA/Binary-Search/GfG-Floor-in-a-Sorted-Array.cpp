#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Floor in a Sorted Array | GfG | Easy
// Link: https://www.geeksforgeeks.org/problems/floor-in-a-sorted-array-1587115620/1

// Pattern:
// Binary Search
// STL Upper Bound

// Confidence:
// Revised:

// Intuition:

class Solution {
  public:
    int findFloor(vector<int>& arr, int x) {
        
        auto it = upper_bound(arr.begin(), arr.end(), x);
        if (it == arr.begin())
            return -1; 
            
        return (it - arr.begin()) - 1;
        
    }
};

// Approach:
//   1. Use STL upper_bound to find the first element strictly greater than target.
//   2. If iterator is at begin, no floor exists; return -1.
//   3. Otherwise, return the index of the element just before the iterator.

// Edge cases:
//   Target smaller than all elements, target larger than all elements

// TC: O(log n)
// n => Binary search via STL upper_bound

// SC: O(1)
// Constant extra space

// Mistakes:
//   Using lower_bound instead of upper_bound returns wrong floor

// Variants:
// Ceil in sorted array, count elements less than target

int main()
{
    // Main Function placeholder for testing
    return 0;
}
