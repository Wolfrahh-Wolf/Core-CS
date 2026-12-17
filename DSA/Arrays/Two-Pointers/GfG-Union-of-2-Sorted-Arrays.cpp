#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Union of Two Sorted Arrays | GfG | Medium
// Link: https://www.geeksforgeeks.org/problems/union-of-two-sorted-arrays-1587115621/1

// Pattern:
// Two-Pointer

// Confidence:
// Revised:

// Intuition:
//   Use two pointers to traverse both sorted arrays simultaneously.
//   Pick the smaller element and add it to the union only if it's
//   unique (not already the last element added).

class Solution {
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
        vector<int> unionArr;
        int sizeA = a.size();
        int sizeB = b.size();

        int i = 0;
        int j = 0;

        // Two-Pointer Traversal
        while(i < sizeA && j < sizeB){
            if(a[i] <= b[j]){
                //Condition to check Uniquity
                if(unionArr.size() == 0 || unionArr.back() != a[i]){
                    unionArr.push_back(a[i]);
                }
                i++;
            }
            else{
                if(unionArr.size() == 0 || unionArr.back() != b[j]){
                    unionArr.push_back(b[j]);
                }
                j++;
            }
        }

        // Traversal for the left out elemenst in the longest Array
        while(i < sizeA){
            if(unionArr.size() == 0 || unionArr.back() != a[i]){
                unionArr.push_back(a[i]);
            }
            i++;
        }

        while(j < sizeB){
            if(unionArr.size() == 0 || unionArr.back() != b[j]){
                unionArr.push_back(b[j]);
            }
            j++;
        }

        return unionArr;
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
// N1 => Size of array a, N2 => Size of array b

// SC: O(N1 + N2)
// Space for the union result array

// Mistakes:
//   Not checking for uniqueness before adding, which would include duplicate elements in the union

// Variants:
// Intersection of sorted arrays, merge two sorted arrays without duplicates, find missing number, array partition

int main(){
    // Main Function placeholder for testing
    return 0;
}
