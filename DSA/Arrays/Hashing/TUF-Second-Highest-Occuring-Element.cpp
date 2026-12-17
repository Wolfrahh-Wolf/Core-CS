#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Second Highest Occuring Element | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/second-highest-occurring-element_3210210

// Pattern:
// Hashing
// Frequency Counting

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int secondMostFrequentElement(vector<int> &nums) {
        
        int n = nums.size();
        
        int maxFreq = 0, secMaxFreq = 0;
        int maxEle = -1, secEle = -1;
        
        unordered_map<int, int> mpp;
        
        for (int i = 0; i < n; i++){
            mpp[nums[i]]++;
        }
        
        for(auto it : mpp) {
            int ele = it.first; 
            int freq = it.second; 
            
            if(freq > maxFreq) {
                secMaxFreq = maxFreq;
                maxFreq = freq;
                secEle = maxEle;
                maxEle = ele;
            } 
            else if(freq == maxFreq) {
                maxEle = min(maxEle, ele);
            }
            else if(freq > secMaxFreq) {
                secMaxFreq = freq;
                secEle = ele;
            }
            else if(freq == secMaxFreq) {
                secEle = min(secEle, ele);
            }
        }
        
        return secEle;
    }
};

// Approach:
//   1. Count frequency of each element using a hash map.
//   2. Track the most and second most frequent elements during traversal.
//   3. On ties for max frequency, keep the smaller element.
//   4. On ties for second max, also keep the smaller element.
//   5. Return the second most frequent element.

// Edge cases:
//   

// TC: O(N)
// N => Number of elements for insertion and map traversal

// SC: O(N)
// N => Hash map storage for distinct elements

// Mistakes:
//   

// Variants:
// Top K frequent elements

int main()
{
    
    return 0;
}
