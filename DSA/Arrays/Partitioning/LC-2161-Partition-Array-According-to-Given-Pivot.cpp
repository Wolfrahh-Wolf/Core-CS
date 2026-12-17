#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Partition Array According to Given Pivot | LC 2161 | Medium
// Link: https://leetcode.com/problems/partition-array-according-to-given-pivot/

// Pattern:
// Array Partitioning

// Confidence:
// Revised:

// Intuition:
//   Collect elements smaller than pivot, count pivot elements, then
//   collect elements greater than pivot. Preserve relative order
//   within each group by traversing the array twice.

class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> ans;

        int pivotCnt = 0;

        for(int num : nums){
            if(num == pivot) pivotCnt++;
            if(num < pivot) ans.push_back(num);
        }

        while(pivotCnt--) ans.push_back(pivot);

        for(int num : nums){
            if(num > pivot) ans.push_back(num);
        }

        return ans;
    }
};

// Approach:
//   1. First pass: collect all elements smaller than pivot and count pivot occurrences.
//   2. Append all pivot elements to the result.
//   3. Second pass: collect all elements greater than pivot.
//   4. Return the partitioned array with elements in order: less, equal, greater.

// Edge cases:
//   No elements less than pivot, no elements greater than pivot, all elements equal to pivot, single element, empty array

// TC: O(N)
// N => Length of the array

// SC: O(N)
// Space for the result array

// Mistakes:
//   Not preserving the relative order of elements within each group

// Variants:
// Dutch national flag, partition list around a value, quicksort partition, stable partition

int main(){
    // Main Function placeholder for testing
    return 0;
}
