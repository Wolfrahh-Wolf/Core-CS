#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Subset Sums | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/subset-sums_873376

// Pattern:
// Recursion
// Pick / Not Pick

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
//   1. Use recursion to explore all subsets by tracking current sum.
//   2. At each index, include the element in the running sum (pick).
//   3. Also explore without including the element (not pick).
//   4. When index reaches the end, store the computed subset sum.
//   5. Sort all sums and return.

// Edge cases:
//   

// TC: O(2^N) + O(2^N log(2^N))
// 2^N => Total subsets generated
// 2^N log(2^N) => Sorting all subset sums

// SC: O(2^N)
// 2^N => Storage for all subset sums
// N => Recursion stack depth

// Mistakes:
//   Forgetting to backtrack after including an element

// Variants:
// Subset II - handle duplicates, Partition to K Equal Sum Subsets

int main()
{
    
    return 0;
}
