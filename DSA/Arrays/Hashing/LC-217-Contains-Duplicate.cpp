#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Contains Duplicate | LC 217 | Easy
// Link: https://leetcode.com/problems/contains-duplicate/

// Pattern:
// Hashing
// Frequency Counting

// Confidence:
// Revised:

// Intuition:
// Check Freq => Hashing

class Solution{
public:
    bool containsDuplicate(vector<int>& nums){
        unordered_map<int, int> countMap;
        for (int num : nums) {
            countMap[num]++;
            if(countMap[num] > 1) return true;
        }

        return false;
    }
};

// Approach:
//   1. Loop through each element of the array.
//   2. Use a hash map to track the frequency of each number.
//   3. If any number's count exceeds 1, return true immediately.
//   4. If the loop completes without duplicates, return false.

// Edge cases:
//   Single element, all same elements, all unique elements

// TC: O(N)
// N => Number of elements for single pass

// SC: O(N)
// N => Hash map storage for distinct elements

// Mistakes:
//   Sorting the array instead of using a hash set (O(N log N) vs O(N))

// Variants:
// Contains Duplicate II (within k distance), Contains Duplicate III

int main()
{
    return 0;
}
