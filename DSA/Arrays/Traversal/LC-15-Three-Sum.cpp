#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: 3Sum | LC 15 | Medium
// Link: https://leetcode.com/problems/3sum/

// Pattern:
// Sorting
// Two-Pointer

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;

        // Sorting the Array
        sort(nums.begin(), nums.end());

        for(int i = 0; i<nums.size(); i++){
            if(i > 0 && nums[i] == nums[i-1]) continue; // Skipping the repeating element

            int j = i+1;
            int k = nums.size() - 1;

            while(j<k){
                int sum = nums[i] + nums[j] + nums[k];
                
                if(sum < 0)      j++;
                else if(sum > 0) k--;
                else{
                    vector<int> temp = {nums[i], nums[j], nums[k]};
                    ans.push_back(temp);;
                    j++;
                    k--;

                    // Skipping the repeating element
                    while(j < k && nums[j] == nums[j-1]) j++;
                    while(j < k && nums[k] == nums[k+1]) k--;
                }
            }
        }
        
        return ans;
    }
};

// Approach:
//   1. Sort the array to enable two-pointer technique and duplicate skipping.
//   2. Fix the first element and use two pointers for the remaining pairs.
//   3. Skip duplicates for the first element to avoid repeated triplets.
//   4. Use two pointers to find pairs summing to the negative of the first.
//   5. Skip duplicates for second and third elements after finding a match.

// Edge cases:
//   Less than 3 elements, all same elements, no valid triplet

// TC: O(N^2)
// N => Outer loop runs N times, inner two-pointer scan is O(N)

// SC: O(1)
// Excluding output space for result vector

// Mistakes:
//   Not skipping duplicates properly leading to repeated triplets

// Variants:
// 4Sum, 3Sum closest, 3Sum smallest absolute sum

int main()
{
    // Main Function placeholder for testing
    return 0;
}
