#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Divide Array in Sets of K Consecutive Numbers | LC 1296 | Medium
// Link: https://leetcode.com/problems/hand-of-straights/

// Pattern:
// Greedy
// Hashing
// Ordered Map

// Confidence:
// Revised:

// Intuition:
//   Using an ordered map to track frequencies, process numbers in
//   ascending order. For each number with positive frequency, start
//   that many consecutive groups of size K and decrement frequencies
//   for the next K-1 numbers.

class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        if(nums.size() % k != 0) return false;

        map<int, int> freq;

        for(int num : nums){
            freq[num]++;
        }

        for(auto& [num, count] : freq){
            if(count > 0){
                for(int i = 1; i < k; i++){
                    if(freq[num + i] < count) return false;

                    freq[num + i] -= count;
                }
            }
        }

        return true;
    }
};

// Approach:
//   1. Check if the array size is divisible by K; return false if not.
//   2. Count frequencies of all numbers using an ordered map.
//   3. Traverse the map in ascending order of keys.
//   4. For each number with positive frequency, check and decrement the next K-1 consecutive numbers.
//   5. If any consecutive number has insufficient frequency, return false. Return true if all groups formed.

// Edge cases:
//   Array size not divisible by K, K equals 1, all elements same, elements not consecutive, single element

// TC: O(N log N)
// N => Number of elements, dominated by map operations

// SC: O(N)
// Space for the frequency map

// Mistakes:
//   Not checking divisibility upfront, which would waste time on impossible cases

// Variants:
// Hand of straights, group consecutive elements, partition array into consecutive subsequences

int main(){
    // Main Function placeholder for testing
    return 0;
}
