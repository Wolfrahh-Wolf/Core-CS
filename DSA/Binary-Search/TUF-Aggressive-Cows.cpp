#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Aggressive Cows | TUF | Hard
// Link: https://www.naukri.com/code360/problems/aggressive-cows

// Pattern:
// Binary Search on Answer
// Greedy

// Confidence:
// Revised:

// Intuition:
//   The minimum distance between any two cows is bounded between 1
//   and the total range. For any candidate distance, a greedy check
//   places cows in sorted stall positions. The largest distance that
//   allows all K cows to be placed is the answer.

class Solution {
private:
    bool canWePlace(vector<int> &nums, int dist, int cows){
        int n = nums.size();
        int cntCows = 1;
        int last = nums[0];

        for(int i = 1; i < n; i++){
            if(nums[i] - last >= dist){
                cntCows++;
                last = nums[i];
            }
            if(cntCows >= cows) return true;
        }

        return false;
    }

public:
    int aggressiveCows(vector<int> &nums, int k){
        int n = nums.size();
        sort(nums.begin(), nums.end());

        int low = 1;
        int high = nums[n-1] - nums[0];

        while(low <= high){
            int mid = (low + high) / 2;

            if(canWePlace(nums, mid, k) == true){
                low = mid + 1;
            }
            else high = mid - 1;
        }

        return high;
    }
};

// Approach:
//   1. Sort the stall positions.
//   2. Set the binary search range from 1 to the total range of stalls.
//   3. For each candidate distance, greedily place cows ensuring minimum separation.
//   4. If all K cows can be placed, try a larger distance; otherwise, search smaller distances.
//   5. Return high, which is the largest valid minimum distance.

// Edge cases:
//   K equals 2, K equals number of stalls, all stalls at same position, two stalls only, large range of stalls

// TC: O(N log M)
// N => Number of stalls, M => Range of stalls (max - min)

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not sorting the stalls first, which would break the greedy placement logic
//   Returning low instead of high, which gives an infeasible distance

// Variants:
// Painter's partition, book allocation, capacity to ship packages, minimize maximum sum

int main()
{
    // Main Function placeholder for testing
    return 0;
}
