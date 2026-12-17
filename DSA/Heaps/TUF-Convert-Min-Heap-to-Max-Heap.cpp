#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Convert Min-Heap to Max-Heap | TUF | Medium
// Link: https://www.naukri.com/code360/problems/convert-min-heap-to-max-heap_630561

// Pattern:
// Heap Conversion
// Bottom-Up Heapify

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    void heapifyDown(vector<int> &nums, int index){
            int largest = index;
            int left  = index*2 + 1;
            int right = index*2 + 2;

            if(left < nums.size() && nums[left] > nums[largest]){
                largest = left;
            }
            if(right < nums.size() && nums[right] > nums[largest]){
                largest = right;
            } 

            if(largest != index){
                swap(nums[largest], nums[index]);
                heapifyDown(nums, largest);
            }

            return;
        }

public:
    vector<int> minToMaxHeap(vector<int> nums) {
        int n = nums.size();

        for(int i = n/2 - 1; i >= 0; i--){
            heapifyDown(nums, i);
        }


        return nums;
    }
};

// Approach:
//   1. Convert the given min-heap into a max-heap using bottom-up heapification.
//   2. Start from the last non-leaf node and perform heapify-down.
//   3. Move up to the root, heapifying each node along the way.
//   4. Use the max-heap variant of heapify-down to satisfy max-heap property.
//   5. Return the converted max-heap array.

// Edge cases:
//   Single element, already a max-heap, empty array, duplicate values

// TC: O(N)
// N => Number of elements in the array

// SC: O(log N)
// log N => Recursive stack depth for heapify-down

// Mistakes:
//   Using min-heapify instead of max-heapify during conversion

// Variants:
// Convert max-heap to min-heap, heapify in-place, heap sort

int main()
{
    // Main Function placeholder for testing
    return 0;
}
