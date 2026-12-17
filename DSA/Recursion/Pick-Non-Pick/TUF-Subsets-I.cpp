#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Subset Sums | TUF | Easy
// Link: https://takeuforward.org/data-structures/find-all-subset-sums-without-duplicates/

// Pattern:
// Backtracking
// Pick / Not Pick Technique
// Recursion

// Confidence:
// Revised:

// Intuition:
//

class Solution{
private:
    void func(int idx, int sum, vector<int>& nums, int size, vector<int>& sumSubSet){
        if(idx == size){
            sumSubSet.push_back(sum);
            return;
        }

        func(idx+1, sum + nums[idx], nums, nums.size(), sumSubSet);

        func(idx+1, sum, nums, nums.size(), sumSubSet);        
    }

public:
    vector<int> subsetSums(vector<int>& nums){
        vector<int> sumSubSet;
        func(0, 0, nums, nums.size(), sumSubSet);

        sort(sumSubSet.begin(), sumSubSet.end());

        return sumSubSet;
    }
};

// Approach:
//   1. At each index, make two choices: pick element (add to sum) or skip it
//   2. When all elements processed, store the current subset sum
//   3. Generate sums for all 2^N subsets
//   4. Sort and return all subset sums

// Edge cases:
//   empty array => returns single element 0 (empty subset sum)

// TC: O(2^N * N)
// N => Length of array

// SC: O(2^N)
// N => Storing all subset sums; recursive stack depth O(N)

// Mistakes:
//

// Variants:
// Use meet-in-the-middle for O(2^(N/2)) on large N

int main(){
    // Main Function placeholder for testing
    return 0;
}
