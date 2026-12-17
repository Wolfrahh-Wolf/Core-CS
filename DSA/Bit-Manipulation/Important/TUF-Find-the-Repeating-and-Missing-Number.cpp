#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find the Repeating and Missing Number | TUF | Medium
// Link: https://www.naukri.com/code360/problems/find-the-repeating-and-missing-number_630460

// Pattern:
// Bit Manipulation (XOR Partitioning)

// Confidence:
// Revised:

// Intuition:

class Solution{
public:
    vector<int> findMissingRepeatingNumbers(vector<int>& nums){
        int n = nums.size();
        int xr = 0;

        // Gives Missing ^ Repeating
        for(int i = 0; i < n; i++){
            xr ^= nums[i];
            xr ^= (i + 1);
        }
        
        // Get the rightmost set bit in xr
        int number = (xr & ~(xr - 1));

        int zero = 0;
        int one  = 0;

        //Group the numbers based on the differentiating bit
        // Number that falls into the 0 group
        for(int i = 0; i < n; i++){
            if((nums[i] & number) != 0) one ^= nums[i];
            else zero ^= nums[i];
        }

        // Run Twice
        // Once for nums[i] & once for 1 - n
        for(int i = 1; i <= n; i++){
            if((i & number)) one ^= i;
                
            else zero ^= i;
        }

        int cnt = 0;

        for(int i = 0; i < n; i++){
            if(nums[i] == zero) cnt++;
        }

        if(cnt == 2) return {zero, one};

        return {one, zero};
    }
};


// Approach:
//   1. XOR all array elements and numbers from 1 to N to get missing XOR repeating.
//   2. Find the rightmost set bit in the XOR result to partition numbers into two groups.
//   3. XOR each group separately to isolate the missing and repeating number candidates.
//   4. Count occurrences of one candidate in the array to determine which is repeating.
//   5. Return the pair with the correct order based on which is missing and which is repeating.

// Edge cases:
//   Repeating equals missing impossible, array size 2, all elements same except one

// TC: O(N)
// N => Length of the array, single pass through array elements

// SC: O(1)
// Constant extra space for variables

// Mistakes:
//   Not verifying which candidate is actually repeating by counting occurrences

// Variants:
// Find two missing numbers, find duplicate in array, XOR pair problems

int main(){
    return 0;
}
