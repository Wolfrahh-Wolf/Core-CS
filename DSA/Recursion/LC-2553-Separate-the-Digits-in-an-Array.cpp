#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Separate the Digits in an Array | LC 2553 | Easy
// Link: https://leetcode.com/problems/separate-the-digits-in-an-array/

// Pattern:
// Recursion
// Digit Extraction

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
private:
    void extractDigit(vector<int>& ans, int num){
        if(num == 0) return;

        extractDigit(ans, num/10);

        ans.push_back(num%10);
    }

public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int> ans;

        int n = nums.size();

        for(int i = 0; i < n; i++){
            extractDigit(ans, nums[i]);
        }

        return ans;
    }
};

// Approach:
//   1. For each number in the array, recursively extract its digits.
//   2. Divide by 10 to reach the most significant digit.
//   3. During backtracking, push num % 10 to collect digits in order.
//   4. Append all extracted digits to the result vector.
//   5. Return the fully separated digit array.

// Edge cases:
//   

// TC: O(D)
// D => Total number of digits across all input numbers

// SC: O(D)
// D => Output array plus recursion stack depth

// Mistakes:
//   Zero as input element returns empty since extractDigit(0) returns immediately

// Variants:
// Reverse digits of each number in array

int main()
{
    
    return 0;
}
