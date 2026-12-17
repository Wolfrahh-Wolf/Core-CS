#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Common Value | LC 2540 | Easy
// Link: https://leetcode.com/problems/minimum-common-value/

// Pattern:
// Two Pointers
// Sorted Array Search

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        int i1 = 0;
        int i2 = 0;

        int n1 = nums1.size();
        int n2 = nums2.size();

        while(i1 < n1 && i2 < n2){
            if(nums1[i1] == nums2[i2]) return nums1[i1];
            else if(nums1[i1] < nums2[i2]) i1++;
            else i2++;
        }

        return -1;
    }
};

// Approach:
//   1. Initialize two pointers at the start of both sorted arrays.
//   2. If elements match, return the common value immediately.
//   3. Advance the pointer pointing to the smaller element.
//   4. Continue until a match is found or one pointer reaches the end.
//   5. Return -1 if no common element exists.

// Edge cases:
//   No common elements, common element at start or end, single element arrays

// TC: O(N1 + N2)
// N1 => Size of nums1 for pointer i1
// N2 => Size of nums2 for pointer i2

// SC: O(1)
// Constant extra space for pointers and size variables

// Mistakes:
//   Not advancing the correct pointer when elements don't match

// Variants:
// Find all common elements, intersection of two sorted arrays

int main()
{
    // Main Function placeholder for testing
    return 0;
}
