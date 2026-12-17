#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Jump Game VII | LC 1871 | Medium
// Link: https://leetcode.com/problems/jump-game-vii/

// Pattern:
// Dynamic Programming
// Sliding Window

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    bool canReach(string s, int minJump, int maxJump){
        int n = s.size();

        vector<bool> dp(n);
        dp[0] = true;

        int reachable = 0;

        for(int i = 1; i < n; i++){
            if(i - minJump >= 0 && dp[i - minJump])
                reachable++;

            if(i - maxJump - 1 >= 0 && dp[i - maxJump - 1])
                reachable--;

            dp[i] = s[i] == '0' && reachable > 0;
        }

        return dp[n - 1];
    }
};

// Approach:
//   1. Initialize DP array marking position 0 as reachable.
//   2. Maintain a running count of reachable positions within the current jump window.
//   3. For each position, add newly reachable and remove positions that fell out of range.
//   4. Mark current position reachable if it's '0' and at least one position in window is reachable.
//   5. Return true if the last position is reachable.

// Edge cases:
//   

// TC: O(N)
// N => Length of string, single pass with constant window updates

// SC: O(N)
// N => DP array storage

// Mistakes:
//   Not accounting for positions outside the jump window

// Variants:
// Minimum number of jumps to reach the end

int main(){
    
    return 0;
}
