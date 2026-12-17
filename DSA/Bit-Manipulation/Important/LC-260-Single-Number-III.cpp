#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Single Number III | LC 260 | Medium
// Link: https://leetcode.com/problems/single-number-iii/

// Pattern:
// Bit Manipulation
// XOR Properties

// Confidence:
// Revised:

// Intuition:
//   

class Solution{	
public:		
    vector<int> singleNumber(vector<int>& nums){
        int n = nums.size();
        long XOR = 0;

        for(int i = 0; i < n; i++){
            XOR ^= nums[i];
        }

        int rightmost = (XOR & (XOR - 1)) ^ XOR;

        int XOR1 = 0;
        int XOR2 = 0;

        for(int i = 0; i < n; i++){
            if(nums[i] & rightmost) XOR1 ^= nums[i];
            else XOR2 ^= nums[i];
        }

        if(XOR1 < XOR2) return {XOR1, XOR2};
        return {XOR2, XOR1};
    }
};

// Approach:
//   1. XOR all elements to get the XOR of the two unique numbers
//   2. Extract the rightmost set bit to find a differing bit between the two uniques
//   3. Partition elements into two groups based on this bit and XOR each group
//   4. Return the two results in sorted order

// Edge cases:
//   

// TC: O(N)
// N => Two passes through the array, each element XORed twice

// SC: O(1)
// C => Four integer variables regardless of input size

// Mistakes:
//   

// Variants:
// Sort the result before returning to guarantee order

int main(){
    
    return 0;
}
