#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution{
private:
    void heapifyDown(vector<int> &arr, int last, int ind){
        int largestInd = ind;

        int leftChildInd = 2 * ind + 1;
        int rightChildInd = 2 * ind + 2;

        if(leftChildInd <= last && arr[leftChildInd] > arr[largestInd])
            largestInd = leftChildInd;

        if(rightChildInd <= last && arr[rightChildInd] > arr[largestInd])
            largestInd = rightChildInd;

        if(largestInd != ind){
            swap(arr[largestInd], arr[ind]);

            heapifyDown(arr, last, largestInd);
        }
    }

    void buildMaxHeap(vector<int> &nums){
        int n = nums.size();

        for(int i = n / 2 - 1; i >= 0; i--)
            heapifyDown(nums, n - 1, i);
    }

public:
    void heapSort(vector<int> &nums){
        buildMaxHeap(nums);

        int last = nums.size() - 1;

        while(last > 0){
            swap(nums[0], nums[last]);
            last--;

            if(last > 0)
                heapifyDown(nums, last, 0);
        }
    }
};

// Technique:
// Heap Sort
// Max Heap

// Approach:
// Build a Max Heap from the given array.
//
// Swap the root with the last unsorted
// element to place the maximum element
// at its correct position.
//
// Reduce the heap size and heapify the
// root to restore the Max Heap property.

// TC: O(N log N)

// O(N) => Build Max Heap
// O(N log N) => Repeatedly extract maximum and heapify

// SC: O(N)

// O(N) => Recursion Stack in worst case

int main(){
    // Main Function placeholder for testing
    return 0;
}