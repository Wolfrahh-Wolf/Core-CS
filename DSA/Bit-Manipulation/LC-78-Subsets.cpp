#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Subsets | LC 78 | Medium
// Link: https://leetcode.com/problems/subsets/

// Pattern:
// Bit Manipulation (Bitmasking)

// Confidence:
// Revised:

// Intuition:

// More Optimal - Bit Manipulation (Bitmasking)

class Solution{
public:	
    vector<vector<int>> subsets(vector<int>& nums){
        vector<vector<int>> ans;

        int n = nums.size();

        // (2 << n-1) => size of powerSet -> 2 ^ n
    
        for(int i = 0; i < (2 << n-1); i++){
            vector<int> subset;

            for(int j = 0; j < n; j++){
                if(i & 1 << j) subset.push_back(nums[j]);
            }

            ans.push_back(subset);
        }

        return ans;
    }
};

// Approach:
//   1. Generate all subsets using bitmasking with 2^N total combinations.
//   2. Treat each number from 0 to (2^N - 1) as a bitmask.
//   3. For each bitmask, include nums[j] in the subset if the j-th bit is set.
//   4. Build and store each subset in the answer array.

// Edge cases:
//   Empty array, single element, array with duplicates

// TC: O(2^N * N)
// 2^N => Total subsets generated
// N => Checking each bit for every subset

// SC: O(2^N * N)
// 2^N => Number of subsets stored
// N => Maximum subset size

// Mistakes:
//   Using 2^n directly instead of 2 << n-1 for the iteration count

// Variants:
// Subsets II (with duplicates), permutation generation, combination sum

// ================================================================
// Optimal Sol -  Recursion (Pick / Not Pick)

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
//   1. Use recursion to generate all subsets via pick and not-pick branching.
//   2. At each index, either include the current element in the subset or exclude it.
//   3. When the index reaches the end, store the formed subset.
//   4. This explores all possible combinations using recursive backtracking.

// Edge cases:
//   Empty array, single element, array with duplicates

// TC: O(2^N)
// N => Number of elements
// 2^N => Total subsets generated

// SC: O(N)
// N => Recursive stack depth + current subset storage

// Mistakes:
//   Not exploring both pick and not-pick branches at each index

// Variants:
// Subsets II (with duplicates), permutation generation, combination sum

int main(){
    return 0;
}
