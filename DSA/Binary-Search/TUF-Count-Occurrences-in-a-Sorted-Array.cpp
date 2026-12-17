#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Occurrences in a Sorted Array | TUF | Easy
// Link: https://www.naukri.com/code360/problems/count-occurrences-in-a-sorted-array

// Pattern:
// Binary Search on Index
// Two Binary Searches

// Confidence:
// Revised:

// Intuition:
//   Count occurrences by finding the first and last position of the
//   target using binary search. The count is last - first + 1. Two
//   modified binary searches find the boundaries.

class Solution{
private:
    int firstOccurance(const vector<int>& arr, int target){
        int first = -1;

        int low = 0;
        int high = arr.size() - 1;

        while(low <= high){
            int mid = low + (high - low) / 2;

            if(arr[mid] == target){
                first = mid;
                high = mid - 1;
            }
            else if(arr[mid] < target) low = mid + 1;
            else high = mid - 1;
        }

        if(first == -1) return 0;

        return first;
    }

    int lastOccurance(const vector<int>& arr, int target){
        int last = -1;

        int low = 0;
        int high = arr.size() - 1;

        while(low <= high){
            int mid = low + (high - low) / 2;

            if(arr[mid] == target){
                last = mid;
                low = mid + 1;
            }
            else if(arr[mid] < target) low = mid + 1;
            else high = mid - 1;
        }

        return last;
    }

public:
    int countOccurrences(const vector<int>& arr, int target) {
        int first = firstOccurance(arr, target);
        int last  = lastOccurance(arr, target);

        return last - first + 1;
    }
};

// Approach:
//   1. Find the first occurrence using binary search, moving left on matches.
//   2. If first is -1, return 0 (target not present).
//   3. Find the last occurrence using binary search, moving right on matches.
//   4. Compute the count as last - first + 1.
//   5. Return the count of occurrences.

// Edge cases:
//   Target not in array, single element array, all elements equal to target, target smaller than all, target larger than all

// TC: O(log N)
// N => Number of elements in the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking if target exists before computing last - first + 1, returning incorrect count for absent targets

// Variants:
// Find first and last position, lower and upper bound, count sorted rotations, find peak element

int main(){
    // Main Function placeholder for testing
    return 0;
}
