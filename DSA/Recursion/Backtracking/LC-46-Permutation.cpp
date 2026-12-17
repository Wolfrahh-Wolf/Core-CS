#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Permutations | LC 46 | Medium
// Link: https://leetcode.com/problems/permutations/

// Pattern:
// Backtracking
// Permutation Generation

// Confidence:
// Revised:

// Intuition:
//   Use backtracking to generate all permutations. Build a sequence
//   element by element, tracking used elements with a frequency
//   vector. When the sequence is complete, add it to the result.

class Solution {
// User Defined Functions
private:
    void recurPermute(vector<int> &ds, vector<int> &nums, vector<vector<int>> &ans, vector<int> &freq){
        if(ds.size() == nums.size()){
            ans.push_back(ds);
            return;
        }

        for(int i = 0; i < nums.size(); i++){
            if(!freq[i]){
                ds.push_back(nums[i]);
                freq[i] = 1;
                recurPermute(ds, nums, ans, freq);
                freq[i] = 0;
                ds.pop_back();
            }
        }
    }

// Given Function in LC
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds;
        vector<int> freq(nums.size(), 0);
        recurPermute(ds, nums, ans, freq);
        return ans;
    }
};

// Approach:
//   1. Initialize empty result, current sequence, and frequency vector.
//   2. Recursively build permutations by picking unused elements.
//   3. Mark an element as used, recurse, then backtrack (unmark and remove).
//   4. When the sequence length equals the input size, add it to results.
//   5. Return all generated permutations.

// Edge cases:
//   Single element, two elements, all same elements (not allowed by problem), three elements, empty array (not allowed by problem)

// TC: O(N * N!)
// N => Number of elements, N! permutations each taking O(N) to copy

// SC: O(N)
// Recursion stack and frequency vector

// Mistakes:
//   Not backtracking (unmarking and removing) after the recursive call, which would generate duplicates

// Variants:
// Subsets, combinations, word search, N-Queens, Sudoku solver
