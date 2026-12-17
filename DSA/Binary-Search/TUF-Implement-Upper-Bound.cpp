#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Implement Upper Bound | TUF | Easy
// Link: https://www.naukri.com/code360/problems/implement-upper-bound

// Pattern:
// Binary Search

// Confidence:
// Revised:

// Intuition:
//   Upper bound is the smallest index at which the element is
//   strictly greater than the target. Binary search narrows the
//   range: on match (strictly greater), store the index and move
//   left; otherwise move right if element is ≤ target.

class Solution {
public:
    int upperBound(vector<int>& arr, int target) {
        int ind = arr.size();
        int low = 0;
        int high = arr.size()-1;

        while(low <= high){
            int mid = (low + high) / 2;
            
            if(arr[mid] > target){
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
//   3. If nums[mid] > target, record the index and move left to find a smaller valid index.
//   4. If nums[mid] <= target, move right to search the larger half.
//   5. Return the smallest index where the element is strictly > target.

// Edge cases:
//   Target smaller than all elements, target larger than all, target present, target between elements, single element array, empty array

// TC: O(log N)
// N => Size of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Using >= instead of > for the condition, returning the index of an equal element instead of the strictly greater one

// Variants:
// Lower bound, search insert position, count occurrences, find first and last position

int main(){
    // Main Function placeholder for testing
    return 0;
}
