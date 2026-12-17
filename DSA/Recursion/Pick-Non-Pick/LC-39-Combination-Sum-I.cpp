#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Combination Sum I | LC 39 | Medium
// Link: https://leetcode.com/problems/combination-sum/

// Pattern:
// Backtracking
// Pick / Skip Technique

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    void findCombinationSum(int idx, int target, vector<int>& candidates, vector<vector<int>> &ans, vector<int> &ds){
        if(idx == candidates.size()){
            if(target == 0) ans.push_back(ds); 
            return;
        }

        if(candidates[idx] <= target){
            ds.push_back(candidates[idx]);
            findCombinationSum(idx, target - candidates[idx], candidates, ans, ds);
            ds.pop_back();
        }

        findCombinationSum(idx+1, target, candidates, ans, ds);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        findCombinationSum(0, target, candidates, ans, ds);
        return ans;

    }
};

// Approach:
//   1. Use recursion to generate combinations by either picking the current element or moving to the next index.
//   2. Reduce the target when an element is picked (allowing reuse).
//   3. When the target becomes zero, store the current combination.
//   4. Explore all valid possibilities using include/exclude strategy.

// Edge cases:
//   Target equals zero, no valid combination, all elements larger than target

// TC: O(2^T * K)
// T => Target value (recursion depth)
// K => Average length of valid combination (stored in the data structure)
// SC: O(T)
// T => Recursive stack + current combination storage

// Mistakes:
//   Not allowing reuse of same element at the same index

// Variants:
// Combination Sum II (no reuse), Combination Sum III, partition equal subset sum

int main()
{
    // Main Function placeholder for testing
    return 0;
}
