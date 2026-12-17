#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Array Leaders | GfG | Easy
// Link: https://www.geeksforgeeks.org/problems/leaders-in-an-array-1587115620/1

// Pattern:
// Two Pointers
// Right-to-Left Traversal

// Confidence:
// Revised:

// Intuition:

class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        vector<int> ans;
        int maxElem = INT_MIN;
        int n = arr.size();
        
        for(int i = n-1; i>=0; i++){
            if(arr[i] >= maxElem){
                ans.push_back(arr[i]);
            }
            maxElem = max(arr[i], maxElem);
        }
        
        reverse(ans.begin(), ans.end());
        return ans;
    }
};

// Approach:
//   1. Traverse the array from right to left.
//   2. Track the maximum element seen so far.
//   3. If current element is >= max, it is a leader.
//   4. Add it to the result and update max.
//   5. Reverse the result to maintain original order.

// Edge cases:
//   Single element array, all elements equal

// TC: O(N)
// N => Single right-to-left traversal

// SC: O(N)
// N => Result vector storage

// Mistakes:
//   Forgetting to reverse the result at the end

// Variants:
// Find second largest element, find leaders with frequency

int main()
{
    return 0;
}
