#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Subarrays with K Different Integers | LC 992 | Hard
// Link: https://leetcode.com/problems/subarrays-with-k-different-integers/

// Pattern:
// Sliding Window
// At Most K Concept
// Hashing

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
    int atMostK(vector<int>& nums, int k){
        if(k < 0) return 0;
        
        int n = nums.size();

        unordered_map<int, int> freq;

        int l = 0;
        int r = 0;

        int cnt = 0;

        while(r < n){
            freq[nums[r]]++;

            while(freq.size() > k){
                freq[nums[l]]--;
                if(!freq[nums[l]]) freq.erase(nums[l]);
                l++;
            }

            if(freq.size() <= k) cnt += (r - l+ 1);

            r++;
        }

        return cnt;
    }

public:
    int subarraysWithKDistinct(vector<int>& nums, int k){
        return atMostK(nums, k) - atMostK(nums, k - 1);
    }
};

// Approach:
//   1. Implement atMostK helper to count subarrays with at most k distinct integers
//   2. Expand right pointer, adding elements to frequency hash map
//   3. Shrink from left when distinct count exceeds k
//   4. Exact k count equals atMostK(k) - atMostK(k - 1)

// Edge cases:
//   k < 0 => atMostK returns 0 for both calls, result is 0
//   k > total distinct elements => atMostK(k - 1) may return 0

// TC: O(N)
// N => Two sliding window passes: atMostK(k) and atMostK(k - 1)

// SC: O(K)
// K => Hash map stores at most k distinct elements

// Mistakes:
//   

// Variants:
// Use a frequency array when element values are bounded and small

int main(){
    
    return 0;
}
