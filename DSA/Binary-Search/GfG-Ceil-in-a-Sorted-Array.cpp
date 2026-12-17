#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Ceil in a Sorted Array | GfG | Easy
// Link: https://www.geeksforgeeks.org/problems/ceil-the-floor2802/1

// Pattern:
// Binary Search
// STL Lower Bound

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int findCeil(vector<int>& arr, int x) {
        auto it = lower_bound(arr.begin(), arr.end(), x);
        if (it == arr.end())
            return -1;
        return it - arr.begin();
    }
};

// Approach:
//   1. Use STL lower_bound to find the first element >= target.
//   2. If iterator reaches end, no ceil exists; return -1.
//   3. Otherwise, return the index of the found element.

// Edge cases:
//   Target larger than all elements, target smaller than all elements

// TC: O(log n)
// n => Binary search via STL lower_bound

// SC: O(1)
// Constant extra space

// Mistakes:
//   Using upper_bound instead of lower_bound returns wrong ceil

// Variants:
// Floor in sorted array, count elements in range

int main()
{
    // Main Function placeholder for testing
    return 0;
}
