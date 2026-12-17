#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Check if Array is Sorted and Rotated | LC 1752 | Easy
// Link: https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/

// Pattern:
// Traversal
// Circular Check

// Confidence:
// Revised:

// Intuition:

// BRUTE FORCE
class Solution {
public:
    bool check(vector<int>& nums) {
        bool status = 1;
        for(int i = 0; i < nums.size(); i++){
            status = 1;
            for(int j = 0; j < nums.size() - 1; j++){
                if(nums[(j+i) % nums.size()] > nums[((j+i+1) % nums.size())]){
                    status = 0;
                }
            }
            if(status) return true;
        }
        return false;
    }
};

// Approach:
//   1. Try all n possible rotations using nested loops.
//   2. For each rotation, check if the array is sorted.
//   3. Mark status false if any adjacent pair is out of order.
//   4. Return true if any rotation is sorted.

// Edge cases:
//   Single element, already sorted, fully rotated

// TC: O(N^2)
// N => Outer loop for rotation, inner for sorted check

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling all n rotations properly with modulo arithmetic

// Variants:
// Optimal: count decreases in one pass, check sorted and rotated array

// OPTIMAL
class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] > nums[(i+1) % n]){ 
                cnt++;
            }
            if(cnt > 1) return false;
        }
        return true;
    }
};

// Approach:
//   1. Traverse the array once and count decreases in circular order.
//   2. An array is sorted and rotated if there is at most one decrease.
//   3. Return false if more than one decrease is found.
//   4. Return true if zero or one decrease is found.

// Edge cases:
//   Single element, already sorted, fully rotated

// TC: O(N)
// N => Single pass through the array

// SC: O(1)
// Constant extra space for counter

// Mistakes:
//   Not using modulo arithmetic for circular comparison

// Variants:
// Find the rotation count, check if array is sorted and rotated by k

int main()
{
    // Main Function placeholder for testing
    return 0;
}
