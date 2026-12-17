#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Squares of a Sorted Array | LC 977 | Easy
// Link: https://leetcode.com/problems/squares-of-a-sorted-array/

// Pattern:
// Two Pointers

// Confidence:
// Revised:

// Intuition:
//   The array is sorted, but squaring can disturb the order because
//   negative values become positive. The largest square will always
//   come from either the leftmost or rightmost element.

// Approach:
// Use two pointers:
//
// left  -> Start of array
// right -> End of array
//
// Compare absolute values at both ends.
//
// Place the larger square at the current
// position from the back of the answer array.
//
// Move the corresponding pointer and
// continue until all positions are filled.

// TC: O(N)

// SC: O(N)
// N => Size of the Array

// Verdict: Optimal

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums){
        int n = nums.size();

        vector<int> ans(n);

        int left  = 0;
        int right = n - 1;

        for(int pos = n - 1; pos >= 0; pos--){
            if(abs(nums[left]) > abs(nums[right])){
                ans[pos] = nums[left] * nums[left];
                left++;
            }
            else{
                ans[pos] = nums[right] * nums[right];
                right--;
            }
        }

        return ans;
    }
};

// Approach:
//   1. Initialize two pointers at the start and end of the array.
//   2. Compare absolute values at both ends.
//   3. Place the larger square at the current position from the back of the answer array.
//   4. Move the corresponding pointer and continue until all positions are filled.

// Edge cases:
//   All negative numbers, all positive numbers, mixed signs, single element, zero present, no negatives

// TC: O(N)
// N => Length of the array

// SC: O(N)
// Space for the result array

// Mistakes:
//   Sorting the squared array instead of using two pointers, which takes O(N log N) time

// Variants:
// Sorted array after squaring, merge sorted arrays, find pairs with given difference, maximum product pair

int main(){
    // Main Function placeholder for testing
    return 0;
}
