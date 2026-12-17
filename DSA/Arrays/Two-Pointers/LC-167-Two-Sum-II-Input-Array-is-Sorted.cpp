#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Two Sum II - Input Array Is Sorted | LC 167 | Medium
// Link: https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/

// Pattern:
// Two Pointers
// Hashing

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ans;
        unordered_map<int,int> mpp;
        for(int i = 0; i < numbers.size(); i++){
            int remain = target - numbers[i];

            if(mpp.find(remain) != mpp.end()){
                return{mpp[remain]+1, i+1}; // 1 - Based Indexing
            }

            mpp[numbers[i]] = i; 
        }

        return{};
    }
};

// Approach:
//   1. Traverse the array, computing the complement (target - current number).
//   2. Check if the complement already exists in the hash map.
//   3. If found, return the 1-based indices of the pair.
//   4. Otherwise, store the current number with its index in the map.
//   5. Stop immediately upon finding the valid pair.

// Edge cases:
//   Exact match on first lookup, no solution (though problem guarantees one)

// TC: O(N)
// N => Single pass through the array

// SC: O(N)
// N => Hash map storage for seen numbers

// Mistakes:
//   Forgetting to return 1-based indices as required by the problem

// Variants:
// Two Sum with unsorted array, Two Sum closest to target

int main()
{
    return 0;
}
