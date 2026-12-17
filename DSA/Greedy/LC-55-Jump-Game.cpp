#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Jump Game | LC 55 | Medium
// Link: https://leetcode.com/problems/jump-game/

// Pattern:
// Greedy

// Confidence:
// Revised:

// Intuition:
//   Track the farthest index reachable while traversing. If the
//   current index is beyond the farthest reachable, the last index
//   is unreachable. Otherwise, keep updating the reach. If the last
//   index becomes reachable, return true.

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxReach = 0;

        for(int i = 0; i < nums.size(); i++){
            if(i > maxReach) return false;

            maxReach = max(maxReach, i + nums[i]);

            if(maxReach >= nums.size() - 1) return true;
        }

        return true;
    }
};

// Approach:
//   1. Initialize maxReach to 0.
//   2. For each index, check if it is reachable (i ≤ maxReach). If not, return false.
//   3. Update maxReach to the farthest index reachable from the current position.
//   4. If maxReach reaches or exceeds the last index, return true.
//   5. Return true if the loop completes (last index is reachable).

// Edge cases:
//   Array of size 1, all zeros, last element unreachable, first element reaches end, strictly decreasing jumps

// TC: O(N)
// N => Length of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking if the current index is reachable before updating maxReach

// Variants:
// Jump Game II, minimum jumps to reach end, jump game with obstacles, frog jump

int main(){
    // Main Function placeholder for testing
    return 0;
}
