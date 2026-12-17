#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Intersection of Two Sorted Arrays | TUF | Easy
// Link: https://www.naukri.com/code360/problems/intersection-of-two-sorted-arrays

// Pattern:
// Two Pointers

// Confidence:
// Revised:

// Intuition:
//   Use two pointers on the sorted arrays. If elements match, add
//   to result and advance both. Otherwise, advance the pointer
//   pointing to the smaller element.

class Solution{
public:
    vector<int> intersectionArray(vector<int>& nums1, vector<int>& nums2){
        vector<int> ans;
        int i = 0, j = 0;

        while (i < nums1.size() && j < nums2.size()) {
            if (nums1[i] < nums2[j]) i++;
            else if (nums2[j] < nums1[i]) j++;
            else{
                ans.push_back(nums1[i]);
                i++;
                j++;
            }
        }

        return ans;
    }
};

// Approach:
//   1. Initialize two pointers at the start of each sorted array.
//   2. If elements match, add to result and advance both pointers.
//   3. If nums1[i] < nums2[j], advance i; otherwise advance j.
//   4. Continue until one array is exhausted.
//   5. Return the intersection array.

// Edge cases:
//   No intersection, all elements same, single element arrays, one empty array, multiple duplicates, no common elements

// TC: O(N + M)
// N => Length of nums1, M => Length of nums2

// SC: O(K)
// K => Size of the intersection array

// Mistakes:
//   Not handling duplicates correctly, which could add duplicate elements to the result

// Variants:
// Find intersection of two unsorted arrays, merge sorted arrays, find common elements in three arrays, set intersection

int main(){
    // Main Function placeholder for testing
    return 0;
}
