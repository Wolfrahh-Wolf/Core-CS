#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Implement Lower Bound | TUF | Easy
// Link: https://www.naukri.com/code360/problems/implement-lower-bound

// Pattern:
// Binary Search

// Confidence:
// Revised:

// Intuition:
//   Lower bound is the smallest index at which the element is
//   greater than or equal to the target. Binary search narrows the
//   range: on match, store the index and move left; otherwise move
//   based on comparison. If no such element, return arr.size().

class Solution {
public:
    int lowerBound(vector<int>& arr, int target) {
        int ind = arr.size();
        int low = 0;
        int high = arr.size()-1;

        while(low <= high){
            int mid = (low + high) / 2;
            if(arr[mid] >= target){
                ind = mid;
                high = mid - 1;
            }
            else low = mid + 1;
        }
        
        return ind;
    }
};

// Approach:
//   1. Initialize the answer to arr.size() (default when not found).
//   2. Set the binary search range from 0 to n-1.
//   3. If nums[mid] >= target, record the index and move left to find a smaller valid index.
//   4. If nums[mid] < target, move right to search the larger half.
//   5. Return the smallest index where the element is ≥ target.

// Edge cases:
//   Target smaller than all elements, target larger than all, target present, target between elements, single element array, empty array

// TC: O(log N)
// N => Size of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Returning the first match instead of continuing to find the smallest valid index

// Variants:
// Upper bound, search insert position, floor and ceil, find first and last position

int main(){
    // Main Function placeholder for testing
    return 0;
}
