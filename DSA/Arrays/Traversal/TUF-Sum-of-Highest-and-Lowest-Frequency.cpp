#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sum of Highest and Lowest Frequency | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/sum-of-highest-and-lowest-frequency_1229477

// Pattern:
// Hashing
// Frequency Counting

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int sumHighestAndLowestFrequency(vector<int> &nums) {
        
        int n = nums.size();
        
        int maxFreq = 0, minFreq = n; 
        
        unordered_map<int, int> mpp;
        
        for (int i = 0; i < n; i++) {
            mpp[nums[i]]++;
        }
    
        for(auto it : mpp) {
            int freq = it.second;
            
            maxFreq = max(maxFreq, freq);
            minFreq = min(minFreq, freq);
            
        }
        
        return maxFreq + minFreq;
    }
};

// Approach:
//   1. Count frequency of each element using a hash map.
//   2. Traverse the map to find maximum and minimum frequencies.
//   3. Initialize minFreq to n (upper bound) and maxFreq to 0.
//   4. Update both during traversal in a single pass.
//   5. Return the sum of max and min frequencies.

// Edge cases:
//   

// TC: O(N)
// N => Number of elements for insertion and map traversal

// SC: O(N)
// N => Hash map storage for distinct elements

// Mistakes:
//   

// Variants:
// Find element with highest or lowest frequency

int main()
{
    
    return 0;
}
