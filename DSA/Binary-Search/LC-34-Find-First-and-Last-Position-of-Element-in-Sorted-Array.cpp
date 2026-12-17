#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find First and Last Position of Element in Sorted Array | LC 34 | Medium
// Link: https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/

// Pattern:
// Binary Search on Index
// Two Binary Searches

// Confidence:
// Revised:

// Intuition:
//   The first and last positions can be found using STL's lower_bound
//   and upper_bound, or by writing custom binary searches that continue
//   searching left (for first) and right (for last) upon finding a match.

// Optimal Using C++ STL
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto lb = lower_bound(nums.begin(), nums.end(), target);
        
        if(lb == nums.end() || *lb != target) return {-1, -1};
        
        auto ub = upper_bound(nums.begin(), nums.end(), target);
        
        int first = lb - nums.begin();
        int last = ub - nums.begin() - 1;
        
        return {first, last};
    }
};

// Optimal using Raw BS - Binary Search
class Solution {
public:
    int firstOccurance(vector<int>& nums, int target){
        int low, mid, high;
        int first = -1;
        
        low = 0;
        high = nums.size() - 1;
        
        while(low <= high){
            mid = (low+high) / 2;
            
            if(nums[mid] == target){
                first = mid;
                high = mid - 1;
            }
            else if(nums[mid] < target) low = mid + 1;
            else high = mid - 1;
        }
        
        return first;
    }
    
    int lastOccurance(vector<int>& nums, int target){
        int low, mid, high;
        int last = -1;
        
        low = 0;
        high = nums.size() - 1;
        
        while(low <= high){
            mid = (low+high) / 2;
            
            if(nums[mid] == target){
                last = mid;
                low = mid + 1;
            }
            else if(nums[mid] < target) low = mid + 1;
            else high = mid - 1;
        }
        
        return last;
    }
    
    vector<int> searchRange(vector<int>& nums, int target){
        
        int first = firstOccurance(nums, target);
        
        // Edge Case: No Occurance of Target in the given Array
        if(first == -1) return {-1, -1};
        
        int last = lastOccurance(nums, target);
        
        return {first, last};
    }
};

// Approach:
//   1. (STL approach) Use lower_bound to find the first occurrence of the target.
//   2. Verify the element at lower_bound is the target; return {-1, -1} if not found.
//   3. Use upper_bound to find the first element greater than the target.
//   4. Compute the first index from lower_bound and the last index from upper_bound minus one.
//   5. (Raw BS approach) Implement custom firstOccurance and lastOccurance using modified binary search.

// Edge cases:
//   Target not in array, single element array, all elements equal to target, target smaller than all, target larger than all

// TC: O(log N)
// N => Number of elements

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not continuing the search after finding a match, returning the first mid found instead of the true first or last position

// Variants:
// Lower bound and upper bound, count occurrences of element, find k-th element, search for range in sorted array

int main(){
    // Main Function placeholder for testing
    return 0;
}
