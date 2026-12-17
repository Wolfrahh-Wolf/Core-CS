#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Subsets II | LC 90 | Medium
// Link: https://leetcode.com/problems/subsets-ii/

// Pattern:
// Backtracking + Sorting (Duplicate Skipping)

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    void finSubSets(int idx, vector<int>& nums, vector<vector<int>>& ans, vector<int>& ds){
        ans.push_back(ds);

        for(int i = idx; i < nums.size(); i++){
            if(i != idx && nums[i] == nums[i-1]) continue;

            ds.push_back(nums[i]);
            finSubSets(i+1, nums, ans, ds);
            ds.pop_back();
        }
    } 

public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums){
        vector<vector<int>> ans;
        vector<int> ds;
        sort(nums.begin(), nums.end());

        finSubSets(0, nums, ans, ds); 

        return ans;
    }
};

// Approach:
//   1. Sort the array to group duplicate elements together.
//   2. Use backtracking to generate subsets starting from a given index.
//   3. At each step, add the current subset to the answer.
//   4. Skip duplicate elements at the same recursion level to avoid generating duplicate subsets.
//   5. Recursively explore further elements and backtrack.

// Edge cases:
//   Array with all duplicates, empty array, single unique element

// TC: O(2^N * N)
// N => Number of elements
// 2^N => Total subsets generated
// SC: O(N)
// N => Recursive stack + current subset storage

// Mistakes:
//   Not sorting before skipping duplicates

// Variants:
// Subsets I (no duplicates), subsets with frequency constraints, partition array

int main()
{
    // Main Function placeholder for testing
    return 0;
}
