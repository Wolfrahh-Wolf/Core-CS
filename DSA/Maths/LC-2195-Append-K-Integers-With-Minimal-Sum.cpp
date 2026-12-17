#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Append K Integers With Minimal Sum | LC 2195 | Medium
// Link: https://leetcode.com/problems/append-k-integers-with-minimal-sum/

// Pattern:
// Sorting + Arithmetic Progression

// Confidence:
// Revised:

// Intuition:
//   

// Optimal
class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k){
        long long ans = 0;
        long long cur = 1;
        
        sort(nums.begin(), nums.end());

        for(int num : nums){
            if(num < cur) continue;

            long long cnt = min((long long)k, (long long)num - cur);

            ans += (cur + cur + cnt - 1) * cnt / 2;

            k -= cnt;

            if(k == 0) return ans;

            cur = (long long)num + 1;
        }

        ans += (cur + cur + k - 1) * 1LL * k / 2;

        return ans;
    };
};

// Approach:
//   1. Sort the array and track current missing number starting from 1.
//   2. For each gap, take min(k, gap_size) missing numbers.
//   3. Add their sum using arithmetic progression formula.
//   4. Decrement k and advance current pointer past the number.
//   5. After processing all elements, append remaining k numbers.

// Edge cases:
//   

// TC: O(N log N)
// N => Length of the array for sorting

// SC: O(1)
// Ignoring in-place sorting space

// Mistakes:
//   

// Variants:
// Find sum of first k missing positive integers

// Brute Force
class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;

        long long sum = 0;

        for(int num : nums){
            sum += num;

            mpp[num] = 1;
        }

        long long num  = 0;
        long long kSum = 0;

        while(k){
            num++;
            if(mpp[num]) continue;
            sum  += num;
            kSum += num;
            k--;
        }

        return kSum;
    }
};

// Approach:
//   1. Store all existing numbers in a hash set.
//   2. Starting from 1, find smallest missing positive integers.
//   3. Accumulate their sum until k numbers are collected.
//   4. Return the accumulated k-sum.

// Edge cases:
//   

// TC: O(N + X)
// N => Length of the array
// X => Largest number checked while selecting K missing

// SC: O(N)
// N => Hash map storage for existing numbers

// Mistakes:
//   

int main(){
    
    return 0;
}
