#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Highest Occurring Element | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/highest-occuring-element_630469

// Pattern:
// Hashing
// Frequency Counting

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int mostFrequentElement(vector<int> &nums) {
        int n = nums.size();

        int maxFreq = 0; 
        int maxEle;
        
        unordered_map<int, int> mpp;
        
        for (int i = 0; i < n; i++){
            mpp[nums[i]]++;
        }
            
        for(auto it : mpp) {
            int ele = it.first; 
            int freq = it.second; 
            
            if(freq > maxFreq) {
                maxFreq = freq;
                maxEle = ele;
            }
            else if(freq == maxFreq) {
                maxEle = min(maxEle, ele);
            }
        }
        
        return maxEle;
    }
};

// Approach:
//   1. Count frequency of each element using a hash map.
//   2. Traverse the map to find the element with highest frequency.
//   3. On frequency ties, keep the smaller element.
//   4. Return the element with maximum frequency.

// Edge cases:
//   

// TC: O(N)
// N => Number of elements for insertion and traversal

// SC: O(N)
// N => Hash map storage for distinct elements

// Mistakes:
//   

// Variants:
// Most frequent element in a stream

int main()
{
    
    return 0;
}
