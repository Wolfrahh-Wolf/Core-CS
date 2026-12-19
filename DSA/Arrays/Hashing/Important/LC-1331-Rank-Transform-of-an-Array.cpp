#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Rank Transform of an Array | LC 1331 | Easy
// Link: https://leetcode.com/problems/rank-transform-of-an-array/

// Pattern:
// Hashing
// Coordinate Compression
// Sorting

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr){
        vector<int> sortedArr = arr;
        sort(sortedArr.begin(), sortedArr.end());

        sortedArr.erase(
            unique(sortedArr.begin(), sortedArr.end()),
            sortedArr.end()
        );
        
        // NOTE: The array must be sorted before applying unique() to remove all duplicates.

        // unique(begin, end) → Moves duplicates to the end and returns the new logical end iterator.
        // erase(start, end)  → Physically removes elements from the specified range.

        unordered_map<int, int> rank;

        for(int i = 0; i < sortedArr.size(); i++){
            rank[sortedArr[i]] = i + 1;
        }

        vector<int> result;
        for(int num : arr){
            result.push_back(rank[num]);
        }

        return result;
    }
};

// Approach:
//   1. Create a sorted copy of the original array
//   2. Remove duplicates using unique to get unique sorted elements
//   3. Assign ranks 1-based to each unique element via hash map
//   4. Replace each element in the original array with its rank

// Edge cases:
//   all elements same => all get rank 1

// TC: O(N log N)
// N => Sorting dominates; O(N) for hash map construction and rank lookup

// SC: O(N)
// N => Sorted copy, hash map, and result array

// Mistakes:
//   

// Variants:
// Use pair sorting with original indices for O(N log N) in-place rank assignment

int main(){
    
    return 0;
}
