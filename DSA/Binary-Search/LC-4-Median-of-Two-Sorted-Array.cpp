#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Median of Two Sorted Arrays | LC 4 | Hard
// Link: https://leetcode.com/problems/median-of-two-sorted-arrays/

// Pattern:
// Binary Search on Partition
// Divide and Conquer

// Confidence:
// Revised:

// Intuition:
//   The median of two sorted arrays can be found by partitioning both
//   arrays such that the left side contains exactly half the total
//   elements. A binary search on the smaller array finds the valid
//   partition where all left elements are less than or equal to all
//   right elements.

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2){
        int n1 = nums1.size();
        int n2 = nums2.size();
        if(n2 < n1) return findMedianSortedArrays(nums2, nums1);

        int low = 0;
        int high = n1; // Size of Smallest Array

        while (low <= high){
            int mid = low + (high - low) / 2;

            int cut1 = mid;
            int cut2 = ((n1 + n2 + 1) / 2) - cut1; // Floor Division

            int l1 = (cut1 == 0) ? INT_MIN : nums1[cut1 - 1];
            int l2 = (cut2 == 0) ? INT_MIN : nums2[cut2 - 1];
            int r1 = (cut1 == n1) ? INT_MAX : nums1[cut1];
            int r2 = (cut2 == n2) ? INT_MAX : nums2[cut2];

            if(l1 <= r2 && l2 <= r1){
                if((n1 + n2) % 2 == 0){
                    return (max(l1, l2) + min(r1, r2)) / 2.0;
                }
                else return max(l1, l2);
            }

            else if(l1 > r2) high = mid - 1;
            else low = mid + 1;
        }

        return 0.0;
    }
};

// Cut Intuition
// int cut1 = mid;
// int cut2 = ((n1 + n2 + 1) / 2) - cut1;

// Both Sides should have equal No of Elems nad it should be equal to half of the total No of elems in both,
// If total is 11 and cut1 took value 2, the left side nums2 should have totalHalf - cut1 No of Elems.
 
/*
Example:

nums1 = [1, 3, 8, 9]
nums2 = [2, 4, 5, 6, 7, 10, 11]

Total Elements = 11

cut1 = 2
cut2 = ((11 + 1) / 2) - 2
     = 4

nums1: [1, 3 | 8, 9]
             ^
           cut1

nums2: [2, 4, 5, 6 | 7, 10, 11]
                   ^
                 cut2


Visual Representation

 Left Side | Right Side
      1, 3 | 8, 9
2, 4, 5, 6 | 7, 10, 11

l1 = 3   r1 = 8
l2 = 6   r2 = 7

Check:
l1 <= r2  => 3 <= 7  ✓
l2 <= r1  => 6 <= 8  ✓

Valid Partition

Median = max(l1, l2)
       = max(3, 6)
       = 6
*/

// Approach:
//   1. Ensure nums1 is the smaller array; swap if needed.
//   2. Binary search on nums1 to find the partition point cut1.
//   3. Compute the corresponding cut2 in nums2 so that the left side has half the total elements.
//   4. Check the validity: left max of both arrays must be <= right min of both arrays.
//   5. If valid, compute median based on whether the total length is even or odd.

// Edge cases:
//   One array is empty, both arrays have single element, all elements in one array smaller than other, odd total length, even total length

// TC: O(log N)
// N => Size of the smaller array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling boundary cases where cut is 0 or equals the array size, causing out-of-bounds access

// Variants:
// Find k-th element of two sorted arrays, merge k sorted arrays, find median in two arrays with different sizes

int main(){
    // Main Function placeholder for testing
    return 0;
}
