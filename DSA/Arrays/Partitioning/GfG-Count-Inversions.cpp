#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Inversions | GfG | Medium
// Link: https://www.geeksforgeeks.org/problems/inversion-of-array-1587115620/1

// Pattern:
// Merge Sort
// Divide and Conquer

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    
    // Function to merge two sorted halves arr[low..mid] and arr[mid+1..high]
    void merge(vector<int>& arr, int low, int mid, int high){
        vector<int> temp; // Temporary array to hold sorted elements
        int left = low;   // Starting index of left subarray
        int right = mid + 1; // Starting index of right subarray

        // Merge elements from both subarrays in sorted order
        while(left <= mid && right <= high){
            if(arr[left] <= arr[right]){
                temp.push_back(arr[left]);
                left++;
            }
            else{
                temp.push_back(arr[right]);
                right++;
            }
        }
      
        // Copy any remaining elements from the left subarray
        while(left <= mid){
            temp.push_back(arr[left]);
            left++;
        }
      
        // Copy any remaining elements from the right subarray
        while(right <= high){
            temp.push_back(arr[right]);
            right++;
        }
      
        // Copy the sorted elements back into original array segment
        for(int i = low; i <= high; i++){
            arr[i] = temp[i - low];
        }
    }
    
    int countInversionPairs(vector<int>& arr, int low, int mid, int high){
        int cnt = 0;
        int right = mid + 1;
        for(int i = low; i<=mid; i++){
            while(right <= high && arr[i] > arr[right]) right++; // Using 64-Bit Space to aovid overflow
            cnt += (right - (mid+1));
        }
        return cnt;
    }

    // Main recursive merge sort function to sort arr[low..high]
    int mS(vector<int>& arr, int low, int high){
        int cnt = 0;
        if(low >= high) return cnt; // Base case: segment has 1 or 0 elements
        int mid = (low + high) / 2;

        cnt += mS(arr, low, mid);      // Sort left half recursively
        cnt += mS(arr, mid + 1, high); // Sort right half recursively
        cnt += countInversionPairs(arr, low, mid, high);
        merge(arr, low, mid, high); // Merge the two sorted halves
        
        return cnt;
    }
    
    // Public interface to start merge sort on entire array
    int inversionCount(vector<int>& arr) {
        int cnt = 0;
        int n = arr.size();    
        cnt += mS(arr, 0, n - 1);
        return cnt;
    }
};

// Approach:
//   1. Recursively divide the array into two halves until single elements remain.
//   2. Count inversions using two pointers during merge of sorted halves.
//   3. For each left element, count how many right elements are smaller.
//   4. Merge the sorted halves using a temporary array.
//   5. Sum inversions from left, right, and merge phases.

// Edge cases:
//   Already sorted array (0 inversions), reverse sorted (max inversions)

// TC: O(N log N) — Merging and counting pairs takes linear time per level
// SC: O(N) — Temporary vector is used for merging

// Mistakes:
//   Off-by-one errors in counting inversion pairs during merge

// Variants:
// Count inversions in a stream of numbers

int main()
{
    // Main Function placeholder for testing
    return 0;
}
