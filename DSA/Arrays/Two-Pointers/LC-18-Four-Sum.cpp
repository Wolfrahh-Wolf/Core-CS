#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: 4Sum | LC 18 | Medium
// Link: https://leetcode.com/problems/4sum/

// Pattern:
// Sorting
// Two-Pointer

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;

        sort(nums.begin(), nums.end());

        for(int i = 0; i<nums.size(); i++){
            if(i > 0 && nums[i] == nums[i-1]) continue; // Skipping Duplicates

            for(int j = i + 1; j < nums.size(); j++){
                if (j > i + 1 && nums[j] == nums[j - 1]) continue; // Skipping Duplicates

                int k = j + 1;
                int l = nums.size() - 1;

                while(k < l){
                    // Long Long top avoid Integer Overflow Err
                    long long sum = (long long)nums[i] + nums[j] + nums[k] + nums[l];
                    
                    if(sum < target)      k++;
                    else if(sum > target) l--;
                    else{
                        vector<int> temp = {nums[i], nums[j], nums[k], nums[l]};
                        ans.push_back(temp);

                        k++;
                        l--;

                        while(k < l && nums[k] == nums[k-1]) k++; // Skipping Duplicates
                        while(k < l && nums[l] == nums[l+1]) l--; // Skipping Duplicates
                    }
                }
            }
            
        }
        return ans;
    }
};

// Approach:
//   1. Sort the array to enable duplicate skipping and two-pointer traversal.
//   2. Use two nested loops to fix the first two numbers.
//   3. Skip duplicates for both fixed numbers to avoid repeated quadruplets.
//   4. Use two pointers to find pairs summing to the remaining target.
//   5. Skip duplicates for the two-pointer elements after each valid quadruplet.

// Edge cases:
//   Less than 4 elements, no valid quadruplet, all same elements

// TC: O(N^3)
// N => Two nested loops with two-pointer scan inside

// SC: O(1)
// Excluding output space for result vector

// Mistakes:
//   Not using long long for sum causing integer overflow

// Variants:
// 3Sum, K-Sum generalization, 4Sum closest to target

int main()
{
    // Main Function placeholder for testing
    return 0;
}
