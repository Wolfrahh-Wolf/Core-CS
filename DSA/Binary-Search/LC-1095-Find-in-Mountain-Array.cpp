#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find in Mountain Array | LC 1095 | Hard
// Link: https://leetcode.com/problems/find-in-mountain-array/

// Pattern:
// Binary Search on Peak
// Binary Search on Index

// Confidence:
// Revised:

// Intuition:
//   A mountain array first strictly increases then strictly decreases.
//   The peak element divides the array into two sorted halves. Binary
//   search finds the peak, then separate ascending and descending
//   binary searches find the target in each half.

class MountainArray {
public: // Placeholder
    int get(int index);
    int length();
};

class Solution {
private:
    int findPeak(MountainArray &arr, int low, int high) {
        while (low < high) {  // Condition is < not <= 
            int mid = low + (high - low) / 2;

            // Check if NEXT element exists before accessing
            if (mid + 1 < arr.length() && arr.get(mid) < arr.get(mid + 1)) {
                low = mid + 1;  // Peak is in right half (still ascending)
            }
            else high = mid;     // Peak is at mid or left half
        }

        return low;  // Now low == high == peak
    }

    int binarySearch(MountainArray &arr, int low, int high, int target, bool ascending){
        while(low <= high){
            int mid = low + (high - low) / 2;
            int midVal = arr.get(mid);

            if(midVal == target) return mid;

            if(ascending){
                if(midVal < target) low = mid + 1;
                else high = mid - 1;
            }
            else{
                if(midVal > target) low = mid + 1;
                else high = mid - 1;
            }
        }

        return -1;
    }

public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int size = mountainArr.length();

        int low = 0;
        int high = size - 1;

        int peak = findPeak(mountainArr, low, high);
        if(peak == -1) return -1;

        int leftSearch = binarySearch(mountainArr, 0, peak, target, true);
        if (leftSearch != -1) return leftSearch;

        return binarySearch(mountainArr, peak, high, target, false);
    }
};

// Approach:
//   1. Find the peak index using binary search on the mountain structure.
//   2. If peak is -1, return -1 (no mountain structure).
//   3. Perform ascending binary search on the left half [0, peak].
//   4. If found in the left half, return the index immediately.
//   5. Otherwise, perform descending binary search on the right half [peak, n-1].

// Edge cases:
//   Target at peak, target not present, target in descending half, single element array, two element array, target equals peak

// TC: O(log N)
// N => Length of the mountain array, peak search + two binary searches

// SC: O(1)
// Constant extra space

// Mistakes:
//   Using <= instead of < in peak search loop condition, causing incorrect peak detection

// Variants:
// Find peak element, find peak element in 2D array, search in sorted rotated array, wave form search

int main(){
    // Main Function placeholder for testing
    return 0;
}
