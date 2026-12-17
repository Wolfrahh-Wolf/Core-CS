#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Kth Element of 2 Sorted Arrays | TUF | Easy
// Link: https://www.naukri.com/code360/problems/kth-element-of-2-sorted-arrays

// Pattern:
// Binary Search on Partition
// Divide and Conquer

// Confidence:
// Revised:

// Intuition:
//   The k-th element can be found by partitioning both arrays such
//   that the left side contains exactly k elements. Binary search
//   on the smaller array finds the valid partition where all left
//   elements are ≤ all right elements.

class Solution{
public:
    int kthElement(vector<int>& a, vector<int>& b, int k){
        int m = a.size();
        int n = b.size();

        if(m > n) return kthElement(b, a, k);

        int left = k;

        int low = max(0, k - n), high = min(k, m);

        while(low <= high){
            int mid1 = (low + high) >> 1;
            int mid2 = left - mid1;

            int l1 = (mid1 > 0) ? a[mid1 - 1] : INT_MIN;
            int l2 = (mid2 > 0) ? b[mid2 - 1] : INT_MIN;
            int r1 = (mid1 < m) ? a[mid1] : INT_MAX;
            int r2 = (mid2 < n) ? b[mid2] : INT_MAX;

            if(l1 <= r2 && l2 <= r1) return max(l1, l2);
            else if(l1 > r2) high = mid1 - 1;
            else low = mid1 + 1;
        }

        return -1;
    }
};

// Approach:
//   1. Ensure array a is the smaller array; swap if needed.
//   2. Binary search on array a for the partition point mid1.
//   3. Compute mid2 = k - mid1, the number of elements to take from array b.
//   4. Check validity: l1 ≤ r2 and l2 ≤ r1. If valid, return max(l1, l2).
//   5. If l1 > r2, decrease mid1; otherwise increase it. Return -1 if no valid partition found.

// Edge cases:
//   k equals 1, k equals m+n, one array is empty, both arrays have single element, k exceeds smaller array

// TC: O(log(min(M, N)))
// M => Length of first array, N => Length of second array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not swapping arrays to ensure binary search on the smaller one, causing O(log(max(M,N))) instead of O(log(min(M,N)))

// Variants:
// Median of two sorted arrays, find k-th element with median, merge k sorted arrays

int main(){
    // Main Function placeholder for testing
    return 0;
}
