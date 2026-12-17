#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Leaders in an Array | TUF | Medium
// Link: https://www.naukri.com/code360/problems/leaders-in-array

// Pattern:
// Right-to-Left Scan

// Confidence:
// Revised:

// Intuition:
//   A leader is greater than all elements to its right. Traverse
//   from right to left, tracking the maximum element seen so far.
//   If the current element exceeds it, it is a leader.

class Solution {
  public:
    vector<int> leaders(vector<int>& nums) {
        vector<int> ans;
        int maxElem = INT_MIN;
        int n = nums.size();

        for(int i = n-1; i>=0; i--){
            if(nums[i] > maxElem){
                ans.push_back(nums[i]);
            }
            maxElem = max(nums[i], maxElem);
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};

// Approach:
//   1. Initialize the answer array and maxElement to INT_MIN.
//   2. Traverse the array from right to left.
//   3. If the current element is greater than the running maximum, it is a leader.
//   4. Update the running maximum after each check.
//   5. Reverse the answer array (collected in reverse) and return it.

// Edge cases:
//   Single element (always a leader), all elements same, strictly increasing, strictly decreasing, alternating elements

// TC: O(N)
// N => Length of the array

// SC: O(K)
// K => Number of leaders stored in the answer array

// Mistakes:
//   Using >= instead of > for the comparison, which incorrectly includes elements equal to the maximum

// Variants:
// Find all elements with more right-side smaller elements, find majority element, find peak element in array

int main(){
    // Main Function placeholder for testing
    return 0;
}
