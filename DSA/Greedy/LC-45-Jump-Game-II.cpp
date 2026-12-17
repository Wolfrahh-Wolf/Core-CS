#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Jump Game II | LC 45 | Medium
// Link: https://leetcode.com/problems/jump-game-ii/

// Pattern:
// Greedy

// Confidence:
// Revised:

// Intuition:
//   Track the farthest reachable index within the current jump.
//   Whenever the current index reaches the end of the current jump
//   range, increment the jump count and extend the range to the
//   farthest reachable index.

class Solution {
public:
    int jump(vector<int>& nums){
        int end = nums.size() - 1;
        int currentEnd = 0;
        int jumps = 0;
        int maxReach = 0;

        for(int i = 0; i < end; i++){
            maxReach = max(maxReach, i + nums[i]);

            if(i == currentEnd){
                jumps++;
                currentEnd = maxReach;
            }
        }

        return jumps;
    }
};

// Approach:
//   1. Initialize maxReach, currentEnd, and jumps to zero.
//   2. For each index (excluding the last), update maxReach to the farthest reachable position.
//   3. When the current index equals the end of the current jump range, increment jumps and set currentEnd to maxReach.
//   4. Continue until the last index is reached.
//   5. Return the jump count.

// Edge cases:
//   Array of size 1, all zeros except last element, strictly increasing jumps, single jump needed, maximum jumps needed

// TC: O(N)
// N => Length of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Including the last index in the loop, which could cause unnecessary processing
//   Not updating currentEnd when reaching the jump range boundary

// Variants:
// Jump Game I, minimum jumps to reach end, jump game with obstacles, frog jump with variable steps

int main(){
    // Main Function placeholder for testing
    return 0;
}
