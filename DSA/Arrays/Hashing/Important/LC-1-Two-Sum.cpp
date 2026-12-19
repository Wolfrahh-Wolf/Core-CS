#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Two Sum | LC 1 | Easy
// Link: https://leetcode.com/problems/two-sum/

// Pattern:
// Hashing
// Hash Map

// Confidence:
// Revised:

// Intuition:
//   Fast Lookup => Hashing

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target){
        unordered_map<int,int> mpp;
        
        for(int i = 0; i < nums.size(); i++){
            int remain = target - nums[i];

            if(mpp.find(remain) != mpp.end()){ // NOTE
                return{mpp[remain], i};
            }

            mpp[nums[i]] = i;
        }

        return {};
    }
};

// Approach:
//   1. Traverse the array once maintaining a hash map of seen values
//   2. For each element, compute the complement needed to reach target
//   3. If complement exists in map, return both indices immediately
//   4. Otherwise, store current element and its index in the map

// Edge cases:
//   exactly one valid solution guaranteed per problem constraints

// TC: O(N)
// N => Single pass through the array with O(1) average hash map operations

// SC: O(N)
// N => Hash map stores at most n elements in the worst case

// Mistakes:
//   

// Variants:
// Sort with indices for O(N log N) two-pointer approach

int main(){
    
    return 0;
}
