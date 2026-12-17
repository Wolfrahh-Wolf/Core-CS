#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Catch the Thieves | GfG | Medium
// Link: https://www.geeksforgeeks.org/problems/catch-thieves-c0206/1

// Pattern:
// Greedy
// Two Pointers

// Confidence:
// Revised:

// Intuition:

class Solution {
  public:
    int catchThieves(vector<char> &arr, int k) {
        vector<int>  police;
        vector<int>  thieves;
        
        for(int i = 0; i < arr.size(); i++){
            if(arr[i] == 'P') police.push_back(i);
            else thieves.push_back(i);
        }
        
        int p = 0;
        int t = 0;
        int cnt = 0;
        
        while(p < police.size() && t < thieves.size()){
            if(abs(police[p] - thieves[t]) <= k){
                cnt++;
                p++;
                t++;
            }
            else if(thieves[t] < police[p]) t++;
            else p++;
        }
        
        return cnt;
    }
};

// Approach:
//   1. Collect indices of all police and thieves into separate arrays.
//   2. Use two pointers to match the closest police to each thief.
//   3. If distance <= k, both are matched and both pointers advance.
//   4. If thief is too far left, skip that thief; otherwise skip that police.
//   5. Return total matched thieves.

// Edge cases:
//   No police, no thieves, all within range, none within range

// TC: O(N)
// N => Number of elements, single pass to collect indices and match

// SC: O(N)
// N => Arrays to store police and thief indices

// Mistakes:
//   Not using absolute value for distance comparison

// Variants:
// Minimum police needed to catch all thieves

int main()
{
    return 0;
}
