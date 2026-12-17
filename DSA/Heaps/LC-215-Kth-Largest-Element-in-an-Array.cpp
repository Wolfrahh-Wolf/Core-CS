#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Kth Largest Element in an Array | LC 215 | Medium
// Link: https://leetcode.com/problems/kth-largest-element-in-an-array/

// Pattern:
// Counting Sort
// Frequency Array

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        vector<int> freq(20001, 0);

        for(int num : nums){
            freq[num + 10000]++;
            // NOTE: Adding 10e4 to get +ve Idx for -ve Nos
        }

        int cnt = 0;
        
        for(int i = 20000; i >= 0; i--){
            cnt  += freq[i];

            if(cnt >= k) return i - 10000; // NOTE
        }

        return -1;
    }
};

// Approach:
//   1. Allocate a fixed-size frequency array and offset each number by 10000
//   2. Count the frequency of every element in one pass
//   3. Traverse the frequency array from the largest value downward
//   4. Accumulate counts and return the value when count reaches k

// Edge cases:
//   

// TC: O(N)
// N => Each element counted once in the frequency array

// SC: O(1)
// C => Fixed-size frequency array of 20001 elements

// Mistakes:
//   

// Variants:
// Use a min-heap of size k instead of a frequency array

int main(){
    
    return 0;
}
