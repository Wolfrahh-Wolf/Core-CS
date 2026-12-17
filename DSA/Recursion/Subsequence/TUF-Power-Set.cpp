#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Power Set | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/subsets_657171

// Pattern:
// Recursion
// Pick / Not Pick

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
private:
    void func(int ind, int n, vector<int> &nums, vector<int> &arr, vector<vector<int>> &ans) {
        if(ind == n){
            ans.push_back(arr);
            return;
        }

        func(ind + 1, n, nums, arr, ans);

        arr.push_back(nums[ind]);
        func(ind + 1, n, nums, arr, ans);

        arr.pop_back();
    }

public:	
    vector<vector<int> > powerSet(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> arr;
        func(0, nums.size(), nums, arr, ans);
        return ans;
    }
};

// Approach:
//   1. Use recursion with index tracking to build subsets.
//   2. At each index, first skip the current element (not pick).
//   3. Then include the element, recurse, and backtrack by removing it.
//   4. When index reaches n, store the current subset.
//   5. Return all generated subsets (power set).

// Edge cases:
//   

// TC: O(2^N)
// 2^N => Total number of subsets generated

// SC: O(N)
// N => Recursive stack depth plus current subset storage

// Mistakes:
//   Forgetting to backtrack after including an element

// Variants:
// Subset II - handle duplicates, Subsets with sum

int main()
{
    
    return 0;
}
