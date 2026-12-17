#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Split Array Largest Sum | LC 410 | Hard
// Link: https://leetcode.com/problems/split-array-largest-sum/

// Pattern:
// Binary Search on Answer
// Greedy

// Confidence:
// Revised:

// Intuition:
//   The largest subarray sum is bounded between the maximum element
//   and the total sum. For any candidate max sum, a greedy check
//   counts how many subarrays are needed. The smallest max sum that
//   fits within k subarrays is the answer.

class Solution {
private:
    int countSubarrays(vector<int>& nums, int k, int maxSum){
        int subarrayCnt = 1;
        int total = nums[0];
        for(int i = 1; i < nums.size(); i++){
            total += nums[i];
            if(total > maxSum){
                subarrayCnt++;
                total = nums[i];
            }
            if(subarrayCnt > k) return subarrayCnt;
        }
        return subarrayCnt;
    }
public:
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);
        while(low <= high){
            int mid = low + (high - low) / 2;
            int subarrayCnt = countSubarrays(nums, k, mid);
            if(subarrayCnt > k) low = mid + 1;
            else high = mid - 1;
        }
        return low;
    }
};

// Approach:
//   1. Set the binary search range from the maximum element to the total sum.
//   2. For each candidate max sum, greedily count the number of subarrays needed.
//   3. Accumulate elements into the current subarray; start a new subarray when the sum exceeds the candidate.
//   4. If the subarray count exceeds k, the max sum is too small; increase it.
//   5. Otherwise, the max sum is feasible; try a smaller one. Return the smallest valid max sum.

// Edge cases:
//   k equals array length, k equals 1, single element array, all elements equal, large values causing overflow

// TC: O(N × log M)
// N => Number of elements, M => Sum of elements

// SC: O(1)
// Constant extra space for sum and subarray count

// Mistakes:
//   Not returning early when the subarray count exceeds k, causing unnecessary iterations

// Variants:
// Capacity to ship packages, painter's partition, allocate minimum pages, minimize maximum sum

int main(){
    // Main Function placeholder for testing
    return 0;
}
