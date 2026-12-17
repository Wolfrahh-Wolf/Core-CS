#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Combination Sum II | LC 40 | Medium
// Link: https://leetcode.com/problems/combination-sum-ii/

// Pattern:
// Recursion (Backtracking + Sorting for Duplicate Skipping)
// Pick / Skip Technique

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    void findCombinationSum(int idx, vector<int>& candidates, int target, vector<vector<int>>& ans, vector<int>& ds){
            if(target == 0){
                ans.push_back(ds);
                return;
            }

            for(int i = idx; i < candidates.size(); i++){
                if(i > idx && candidates[i] == candidates[i-1]) continue;
                if(candidates[i] > target) break;
                ds.push_back(candidates[i]);

                findCombinationSum(i+1, candidates, target - candidates[i], ans, ds);
                ds.pop_back();
            }
        }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target){
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> ds;

        findCombinationSum(0, candidates, target, ans, ds);
        return ans;
    }
};

// Approach:
//   1. Sort the array to handle duplicates efficiently.
//   2. Use backtracking to generate combinations without reuse of elements.
//   3. Skip duplicate elements at the same recursion level.
//   4. If the current element exceeds the remaining target, stop further exploration.
//   5. Store the combination when target becomes zero.

// Edge cases:
//   Target equals zero, duplicate elements, no valid combination

// TC: O(2^N * K)
// N => Number of elements
// K => Average length of valid combination
// SC: O(N)
// N => Recursive stack + current combination storage

// Mistakes:
//   Not skipping duplicates at the same recursion level

// Variants:
// Combination Sum I (with reuse), subsets with duplicates, partition array

int main()
{
    // Main Function placeholder for testing
    return 0;
}
