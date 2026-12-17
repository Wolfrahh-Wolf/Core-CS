#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Reverse Pairs | LC 493 | Hard
// Link: https://leetcode.com/problems/reverse-pairs/

// Pattern:
// Merge Sort
// Modified Two-Pointer

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    void merge(vector<int>& nums, int low, int mid, int high){
        vector<int> temp;
        int left = low;
        int right = mid + 1;

        while(left <= mid && right <= high){
            if(nums[left] <= nums[right]){
                temp.push_back(nums[left]);
                left++;
            }
            else{
                temp.push_back(nums[right]);
                right++;
            }
        }
      
        while(left <= mid){
            temp.push_back(nums[left]);
            left++;
        }
      
        while(right <= high){
            temp.push_back(nums[right]);
            right++;
        }
        
        for(int i = low; i <= high; i++){
            nums[i] = temp[i - low];
        }
    }
    
    int countPairs(vector<int>& nums, int low, int mid, int high){
        int cnt = 0;

        int right = mid + 1;

        for(int i = low; i<=mid; i++){
            while(right <= high && nums[i] > 2LL * (long long)nums[right]) right++;
            
            // All Indices in this raneg satify the consition
            // (mid + 1) to (right - 1)
            cnt += (right - (mid+1));
        }

        return cnt;
    }

    int mS(vector<int>& nums, int low, int high){
        int cnt = 0;

        if(low >= high) return cnt; 
        
        int mid = (low + high) / 2;

        cnt += mS(nums, low, mid);
        cnt += mS(nums, mid + 1, high);

        // Recursive Counting
        cnt += countPairs(nums, low, mid, high);

        merge(nums, low, mid, high); 

        return cnt;
    }

    int reversePairs(vector<int>& nums){
        int n = nums.size();  
        int cnt = 0;

        cnt += mS(nums, 0, n - 1);

        return cnt;
    }
};

// Approach:
//   1. Use modified merge sort to divide the array into sorted halves.
//   2. Before merging, count reverse pairs where nums[i] > 2 * nums[j].
//   3. Use a two-pointer approach: for each left element, advance right pointer.
//   4. Count valid pairs in the sorted halves efficiently.
//   5. Merge the sorted halves and accumulate total pair count.

// Edge cases:
//   No reverse pairs, all reverse pairs, single element, two elements

// TC: O(N log N)
// N => Merge sort with linear counting at each level

// SC: O(N)
// N => Temporary array used during merge operations

// Mistakes:
//   Using 1LL * instead of 2LL for the multiplication causing overflow

// Variants:
// Count of smaller numbers after self, inversion count in array

int main()
{
    // Main Function placeholder for testing
    return 0;
}
