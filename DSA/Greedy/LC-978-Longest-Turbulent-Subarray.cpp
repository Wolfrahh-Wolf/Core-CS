#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Longest Turbulent Subarray | LC 978 | Medium
// Link: https://leetcode.com/problems/longest-turbulent-subarray/

// Pattern:
// Greedy
// Dynamic Programming

// Confidence:
// Revised:

// Intuition:
//   Maintain the length of the current turbulent subarray. Extend
//   it when the current comparison opposes the previous one.
//   Restart at 2 when the pattern alternates, or reset to 1 on
//   equal elements.

class Solution{
public:
    int maxTurbulenceSize(vector<int>& arr){
        int n = arr.size();

        int len = 1;
        int maxi = 1;

        for(int i = 1; i < n; i++){
            if(arr[i] > arr[i - 1]){
                if(i > 1 && arr[i - 1] < arr[i - 2])
                    len++;
                else len = 2;
            }
            else if(arr[i] < arr[i - 1]){
                if(i > 1 && arr[i - 1] > arr[i - 2])
                    len++;
                else len = 2;
            }
            else len = 1;

            maxi = max(maxi, len);
        }

        return maxi;
    }
};

// Approach:
//   1. Initialize len and maxi to 1.
//   2. For each element, check if it's greater or less than the previous.
//   3. If the comparison is opposite to the previous one, extend the turbulent subarray.
//   4. If the pattern breaks, restart len at 2; if equal, reset to 1.
//   5. Track the maximum turbulent subarray length throughout.

// Edge cases:
//   Single element, all equal elements, strictly increasing, alternating up-down, two elements

// TC: O(N)
// N => Length of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not resetting len to 2 when the alternating pattern breaks but elements are different

// Variants:
// Longest alternating subarray, longest zigzag subarray, longest bitonic subarray, maximum alternating subarray sum

int main(){
    // Main Function placeholder for testing
    return 0;
}
