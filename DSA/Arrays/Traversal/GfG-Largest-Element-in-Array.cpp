#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Largest Element in Array | GfG | Easy
// Link: https://www.geeksforgeeks.org/problems/largest-element-in-array5345/1

// Pattern:
// Traversal
// Linear Scan

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int largestElement(vector<int>& nums) {
        int largestElement = nums[0];

        for(int i = 1; i < nums.size(); i++){
            if(nums[i] > largestElement){
                largestElement = nums[i];
            }
        }

        return largestElement;
    }
};

// Approach:
//   1. Initialize the largest element to the first array element.
//   2. Traverse the array starting from the second element.
//   3. Update the largest element whenever a greater value is found.
//   4. Return the largest element after the traversal completes.

// Edge cases:
//   Single element array, all elements equal, already sorted arrays

// TC: O(N)
// N => Single pass through the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not initializing with the first element instead of zero

// Variants:
// Second largest element, kth largest element, find min element

int main()
{
    // Main Function placeholder for testing
    return 0;
}
