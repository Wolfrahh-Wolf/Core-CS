#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Operations to Equalize Array | LC 3674 | Easy
// Link: https://leetcode.com/problems/minimum-operations-to-equalize-array/

// Pattern:
// Adjacent Comparison
// Greedy Check

// Confidence:
// Revised:

// Intuition:
//   Check if all adjacent elements are equal. If any pair differs,
//   one operation can fix it (increment one element). If all are
//   already equal, zero operations are needed.

class Solution {
public:
    int minOperations(vector<int>& nums) {
        for(int i = 0; i<nums.size()-1;i++){
            if(nums[i] != nums[i+1]){
                return 1;
            }
        }
        return 0;
    }
};
int main() {

    return 0;
}
