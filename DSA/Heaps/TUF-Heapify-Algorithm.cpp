#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Heapify Algorithm | TUF | Medium
// Link: https://www.naukri.com/code360/problems/heapify-algorithm_893403

// Pattern:
// Heap Operations
// Min-Heap Adjustment

// Confidence:
// Revised:

// Intuition:

class Solution {
private: 
    void heapifyUp(vector<int> &nums, int ind){
        int parent = (ind-1) / 2;

        if(ind > 0 && nums[parent] > nums[ind]){
            swap(nums[parent], nums[ind]);
            heapifyUp(nums, parent);
        }

        return;
    }

    void heapifyDown(vector<int> &nums, int ind){
        int smallest = ind;
        int left  = ind*2 + 1;
        int right = ind*2 + 2;

        if(left < nums.size() && nums[left] < nums[smallest]){
            smallest = left;
        }
        if(right < nums.size() && nums[right] < nums[smallest]){
            smallest = right;
        } 

        if(smallest != ind){
            swap(nums[smallest], nums[ind]);
            heapifyDown(nums, smallest);
        }

        return;
    }

public:
    void heapify(vector<int> &nums, int ind, int val) {
        if(nums[ind] > val){
            nums[ind] = val;
            heapifyUp(nums, ind);
        }
        else{
            nums[ind] = val;
            heapifyDown(nums, ind);
        }
    }
};

// Approach:
//   1. Update the value at the given index in the heap.
//   2. If the new value is smaller than the current value, perform heapify-up.
//   3. Otherwise, perform heapify-down to restore min-heap property.
//   4. This ensures the heap remains valid after the modification.

// Edge cases:
//   Updating root element, updating leaf element, new value smaller/larger than all

// TC: O(log N)
// N => Heapify-up and heapify-down each take log N time

// SC: O(log N)
// log N => Recursive stack depth for heap operations

// Mistakes:
//   Not choosing between heapify-up and heapify-down based on value comparison

// Variants:
// Extract-min, extract-max, decrease-key, increase-key operations

int main()
{
    // Main Function placeholder for testing
    return 0;
}
