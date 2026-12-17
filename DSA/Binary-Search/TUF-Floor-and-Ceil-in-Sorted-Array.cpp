#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Floor and Ceil in Sorted Array | TUF | Easy
// Link: https://www.naukri.com/code360/problems/floor-and-ceil-in-sorted-array

// Pattern:
// Binary Search on Index
// Lower Bound Variant

// Confidence:
// Revised:

// Intuition:
//   Floor is the largest element ≤ x, found by binary search moving
//   right on valid candidates. Ceil is the smallest element ≥ x,
//   found by binary search moving left on valid candidates. Two
//   separate binary searches compute both values.

class Solution {
private:
    int findFloor(vector<int>& nums, int n, int x) {
        int low = 0, high = n - 1;
        int ans = -1;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (nums[mid] <= x) {
                ans = nums[mid];
                low = mid + 1;
            }
            else high = mid - 1;
        }

        return ans;
    }

    int findCeil(vector<int>& nums, int n, int x) {
        int low = 0, high = n - 1;
        int ans = -1;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (nums[mid] >= x) {
                ans = nums[mid];
                high = mid - 1;
            }
            else low = mid + 1;
        }

        return ans;
    }

public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        int n = nums.size();
        int floor = findFloor(nums, n, x);
        int ceil = findCeil(nums, n, x);
        
        return {floor, ceil};
    }
};

// Approach:
//   1. Find floor by binary searching for the largest element ≤ x.
//   2. In each step, if nums[mid] ≤ x, record it as a candidate and search right.
//   3. Find ceil by binary searching for the smallest element ≥ x.
//   4. If nums[mid] ≥ x, record it as a candidate and search left.
//   5. Return both values as a pair, with -1 if not found.

// Edge cases:
//   Element smaller than all, element larger than all, element present, element between two values, single element array

// TC: O(log N)
// N => Number of elements in the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not initializing answer to -1, returning incorrect values when floor or ceil doesn't exist

// Variants:
// Search insert position, ceiling of a number, find first or last position, count occurrences

int main(){
    // Main Function placeholder for testing
    return 0;
}
