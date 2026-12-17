#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Combination Sum III | LC 216 | Medium
// Link: https://leetcode.com/problems/combination-sum-iii/

// Pattern:
// Backtracking
// Combinations with Constraints
// Recursion

// Confidence:
// Revised:

// Intuition:
//

class Solution{
private:
    void func(int sum, int last, vector<vector<int>> &ans, vector<int> &nums, int &k){
        if(sum == 0 && nums.size() == k){
            ans.push_back(nums);
            return;
        }

        if(sum <= 0 || nums.size() > k) return;

        for(int i = last; i <= 9; i++){
            if(i <= sum){
                nums.push_back(i);
                func(sum-i, i+1, ans, nums, k);
                nums.pop_back();

            }
            else break;
        }
    }

public:
    vector<vector<int>> combinationSum3(int k, int n){
        vector<vector<int>> ans;
        vector<int> nums;

        func(n, 1, ans, nums, k);

        return ans;
    }
};

// Approach:
//   1. Use backtracking to select numbers from 1 to 9 in increasing order
//   2. Ensure combination size equals k and sum equals target
//   3. Pick next number greater than previous to avoid duplicates
//   4. Stop when sum reaches zero with k elements, or constraints are violated

// Edge cases:
//   k > 9 => no valid combinations possible, returns empty

// TC: O(2^9 * K)
// 9 => Numbers 1-9; K => Average length of valid combination

// SC: O(K)
// K => Recursive stack depth and current combination storage

// Mistakes:
//

// Variants:
// Use iterative approach with combination generation algorithms

int main(){
    // Main Function placeholder for testing
    return 0;
}
