#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Subsets I | LC 78 | Medium
// Link: https://leetcode.com/problems/subsets/

// Pattern:
// Recursion (Pick / Not Pick)

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    void func(int idx, vector<vector<int>>& ans, vector<int>& nums, int size, vector<int>& ds){
        if(idx == size){
            ans.push_back(ds);
            return;
        }

        ds.push_back(nums[idx]);
        func(idx+1, ans, nums, nums.size(), ds);

        ds.pop_back();
        func(idx+1, ans, nums, nums.size(), ds);        
    }

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds;

        func(0, ans, nums, nums.size(), ds);

        return ans;
    }
};

// Approach:
//   1. Use recursion to generate all subsets.
//   2. At each index, either include the current element in the subset or exclude it.
//   3. When the index reaches the end, store the formed subset.
//   4. This explores all possible combinations using pick and not-pick branching.

// Edge cases:
//   Empty array, single element, array with duplicates

// TC: O(2^N)
// N => Number of elements
// 2^N => Total subsets generated
// SC: O(N)
// N => Recursive stack + current subset storage

// Mistakes:
//   Not exploring both pick and not-pick branches at each index

// Variants:
// Subsets II (with duplicates), subsets with constraints, partition into subsets

int main()
{
    // Main Function placeholder for testing
    return 0;
}
