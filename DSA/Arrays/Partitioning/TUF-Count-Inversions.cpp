#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Inversions | TUF | Medium
// Link: https://www.naukri.com/code360/problems/inversions

// Pattern:
// Merge Sort + Counting

// Confidence:
// Revised:

// Intuition:
//   During merge sort, count inversion pairs before merging. Since
//   both halves are sorted, for each element in the left half,
//   determine how many elements in the right half are smaller.

class Solution {
private:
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

    long long int countInversionPairs(vector<int>& nums, int low, int mid, int high){
        long long int cnt = 0;
        int right = mid + 1;

        for(int i = low; i <= mid; i++){
            while(right <= high && nums[i] > nums[right]) right++; // Using 64-Bit Space to aovid overflow
            cnt += (right - (mid+1));
        }

        return cnt;
    }

    long long int mS(vector<int>& nums, int low, int high){
        long long int cnt = 0;
        if(low >= high) return cnt;

        int mid = (low + high) / 2;

        cnt += mS(nums, low, mid);
        cnt += mS(nums, mid + 1, high);
        cnt += countInversionPairs(nums, low, mid, high);

        merge(nums, low, mid, high);

        return cnt;
    }

public:
    long long int numberOfInversions(vector<int> nums){
        long long int cnt = 0;
        int n = nums.size();

        cnt += mS(nums, 0, n - 1);

        return cnt;
    }
};

// Approach:
//   1. Use a modified merge sort that counts inversions during the merge process.
//   2. For each element in the left half, count how many elements in the right half are smaller.
//   3. Accumulate inversion counts from left half, right half, and cross pairs.
//   4. Merge the two sorted halves and continue recursion.
//   5. Return the total inversion count.

// Edge cases:
//   Already sorted array, reverse sorted array, all same elements, single element, empty array, alternating elements

// TC: O(N log N)
// N => Length of the array, log N recursion levels with O(N) work per level

// SC: O(N)
// Temporary array used during merging

// Mistakes:
//   Using 32-bit int for inversion count, which can overflow for large arrays

// Variants:
// Count pairs with given difference, count smaller elements on right, merge sort variation, BIT-based counting

int main(){
    // Main Function placeholder for testing
    return 0;
}
