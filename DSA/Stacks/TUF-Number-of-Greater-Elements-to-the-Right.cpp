#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Number of Greater Elements to the Right | TUF | Easy
// Link: https://www.naukri.com/code360/problems/number-of-greater-elements-to-the-right_630468

// Pattern:
// Brute Force
// Linear Scan

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    vector<int> count_NGE(vector<int> &arr, vector<int> &indices){
        vector<int> ans;

        for(int idx : indices){
            int cnt = 0;

            for(int i = idx + 1; i < arr.size(); i++){
                if(arr[i] > arr[idx]) cnt++;
            }

            ans.push_back(cnt);        
        }

        return ans;
    }
};

// Approach:
//   1. For each queried index, traverse all elements to its right.
//   2. Count the elements that are greater than the value at the queried index.
//   3. Store the count for every query.
//   4. Return the final result array.

// Edge cases:
//   Single element array, all elements equal, already sorted array, reverse sorted array

// TC: O(Q * N)
// Q => Number of queried indices
// N => Length of the array

// SC: O(1)
// Constant extra space (excluding output)

// Mistakes:
//   Not using 0-based indexing consistently for query indices

// Variants:
// Count smaller elements to the right, count greater elements to the left

int main(){
    // Main Function placeholder for testing
    return 0;
}
