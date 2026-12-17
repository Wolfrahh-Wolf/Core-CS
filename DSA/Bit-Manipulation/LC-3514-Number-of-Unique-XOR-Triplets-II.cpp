#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Number of Unique XOR Triplets II | LC 3514 | Medium
// Link: https://leetcode.com/problems/number-of-unique-xor-triplets-ii/

// Pattern:
// Bit Manipulation (XOR)
// Hashing

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        int n = nums.size();

        unordered_set<int> pairXor;
        unordered_set<int> tripletXor;

        for(int num : nums)
            tripletXor.insert(num);

        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                pairXor.insert(nums[i] ^ nums[j]);
            }
        }

        for(int x : pairXor){
            for(int num : nums){
                tripletXor.insert(x ^ num);
            }
        }

        return tripletXor.size();
    }
};

// Approach:
//   1. Insert every individual element into the triplet XOR set since x ^ x ^ x = x.
//   2. Generate all unique pair XORs by iterating over all pairs of elements.
//   3. For each unique pair XOR, combine it with every element and insert into the triplet set.
//   4. Return the size of the triplet XOR set as the count of unique triplet XORs.

// Edge cases:
//   Single element array, all identical elements, all unique elements

// TC: O(N^2)
// N^2 => Generating all unique pair XORs

// SC: O(N^2)
// N^2 => Storing unique pair and triplet XOR values

// Mistakes:
//   Not including individual elements as valid triplets (x ^ x ^ x = x)

// Variants:
// Count unique XOR pairs, find XOR sum of all subarrays, XOR subset sum

int main(){
    return 0;
}
