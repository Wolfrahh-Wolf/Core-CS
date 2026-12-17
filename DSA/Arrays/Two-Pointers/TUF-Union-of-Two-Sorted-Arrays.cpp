#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Union of Two Sorted Arrays | TUF | Easy
// Link: https://takeuforward.org/practice/dsa/union-of-two-sorted-arrays

// Pattern:
// Two Pointers

// Confidence:
// Revised:

// Intuition:
//   Use two pointers to traverse both sorted arrays simultaneously.
//   Pick the smaller element and add it to the union only if it's
//   unique (not already the last element added).

class Solution{
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2){
        vector<int> Union;
        int i = 0, j = 0;

        int n = nums1.size();
        int m = nums2.size();

        while(i < n && j < m){
            if(nums1[i] <= nums2[j]){

                if(Union.size() == 0 || Union.back() != nums1[i])
                    Union.push_back(nums1[i]);

                    i++;
            }

            else{
                if(Union.size() == 0 || Union.back() != nums2[j])
                    Union.push_back(nums2[j]);

                j++;
            }
        }

        while(i < n){
            if(Union.back() != nums1[i]) Union.push_back(nums1[i]);
            i++;
        }

        while(j < m){
            if(Union.back() != nums2[j]) Union.push_back(nums2[j]);
            j++;
        }

        return Union;
    }
};

// Approach:
//   1. Initialize two pointers at the start of each sorted array.
//   2. Compare elements and add the smaller one if it is unique.
//   3. Advance the pointer of the array with the smaller element.
//   4. After one array is exhausted, process remaining elements of the other.
//   5. Return the sorted union with duplicates removed.

// Edge cases:
//   No common elements, all elements common, duplicate elements in same array, one empty array, both arrays identical

// TC: O(N1 + N2)
// N1 => Size of array nums1, N2 => Size of array nums2

// SC: O(N1 + N2)
// Space for the union result array

// Mistakes:
//   Not checking for uniqueness before adding, which would include duplicate elements in the union

// Variants:
// Intersection of sorted arrays, merge two sorted arrays without duplicates, find missing number, array partition

int main(){
    return 0;
}
