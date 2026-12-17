#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Build Min-Heap From Given Array | TUF | Medium
// Link: https://www.naukri.com/code360/problems/build-min-heap-from-given-array_973

// Pattern:
// Min-Heap Construction
// Bottom-Up Heapify

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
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
    void buildMinHeap(vector<int> &nums) {
        int size = nums.size();

        for(int i = size/2 - 1; i >= 0; i--){
            heapifyDown(nums, i);
        }
    }
};

// Approach:
//   1. Convert the array into a min-heap using bottom-up heapification.
//   2. Start from the last non-leaf node and perform heapify-down.
//   3. Move up to the root, heapifying each node along the way.
//   4. This ensures subtree heaps are fixed before their parents.
//   5. The result is a valid min-heap satisfying the heap property.

// Edge cases:
//   Single element, already a heap, empty array, duplicate values

// TC: O(N)
// N => Number of elements in the array

// SC: O(log N)
// log N => Recursive stack depth for heapify-down

// Mistakes:
//   Starting heapify from the root instead of the last non-leaf node

// Variants:
// Build max-heap from array, heap sort, extract-min from heap

int main()
{
    // Main Function placeholder for testing
    return 0;
}
