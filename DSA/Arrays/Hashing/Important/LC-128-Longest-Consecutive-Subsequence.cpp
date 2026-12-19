#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Longest Consecutive Subsequence | LC 128 | Medium
// Link: https://leetcode.com/problems/longest-consecutive-sequence/

// Pattern:
// Hashing
// Hash Set

// Confidence:
// Revised:

// Intuition:
// A No is a starting No of Seq if No-1 is not there

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        int longest = 1;
        unordered_set<int> st;

        // Adding Elements into the Set DS
        for(int i = 0; i<n; i++){
            st.insert(nums[i]);
        }

        for(auto it : st){
            if(st.find(it - 1) == st.end()){
                int cnt = 1;
                int x = it;

                // While Loop runs only when the it is start of a sequence
                while(st.find(x+1) != st.end()){ 
                    x++;
                    cnt++;
                }

                longest = max(cnt, longest);
            }
        }

        return longest;
    } 
};

// Technique:
// Hash Set

// Approach: Traverse the array using a set for O(1) lookups.
// For each number, if its predecessor is missing, treat it as the start of a sequence.
// Count consecutive numbers from there, updating the maximum length found.

// TC: O(N)
// SC: O(N)

// Verdict: Optimal

// Approach:
//   1. Insert all elements into a hash set for O(1) lookups
//   2. For each element, check if it is the start of a sequence (no predecessor)
//   3. If so, count consecutive elements forward to find sequence length
//   4. Track and return the maximum sequence length found

// Edge cases:
//   empty array => returns 0 immediately

// TC: O(N)
// N => Each element inserted into set once; each sequence element visited once

// SC: O(N)
// N => Hash set stores all elements

// Mistakes:
//   

// Variants:
// Sort the array and scan for consecutive sequences in O(N log N)

int main()
{
    return 0;
}
