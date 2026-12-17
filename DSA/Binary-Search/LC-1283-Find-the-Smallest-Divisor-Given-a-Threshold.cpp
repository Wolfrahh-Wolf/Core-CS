#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find the Smallest Divisor Given a Threshold | LC 1283 | Medium
// Link: https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/

// Pattern:
// Binary Search on Answer
// Greedy

// Confidence:
// Revised:

// Intuition:
//   The sum of ceil(nums[i] / divisor) is monotonically decreasing as
//   the divisor increases. The smallest divisor whose sum is at most
//   the threshold can be found using binary search on the answer.

class Solution {
private:
    long long divisionSum(vector<int>& nums, int divisor){
        int n = nums.size();
        long long sum = 0;

        for(int i = 0; i<n; i++){
            // Using Double to get the Floating Points to correct ceil value
            // sum += ceil((double)nums[i] / (double)divisor);

            // Integer Arithmetic Alternative
            sum += (nums[i] + divisor - 1) / divisor;
        }

        return sum;
    }
    
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());

        while(low <= high){
            int mid =  low + (high - low) / 2;

            long long sum = divisionSum(nums, mid);

            if(sum <= threshold){
                high = mid - 1;
            }
            else low = mid + 1;
        }

        return low;
    }
};

// Approach:
//   1. Set the binary search range from 1 (smallest divisor) to the maximum element.
//   2. For each candidate divisor, compute the sum of ceil(nums[i] / divisor) using integer arithmetic.
//   3. Use the formula (nums[i] + divisor - 1) / divisor for ceiling without floating point.
//   4. If the sum is within the threshold, try a smaller divisor; otherwise increase.
//   5. Return the smallest valid divisor when the search converges.

// Edge cases:
//   Threshold equals sum of all elements, single element array, all elements are 1, divisor equals max element

// TC: O(N log M)
// N => Number of elements, M => Maximum element (search space range)

// SC: O(1)
// Constant extra space for sum and loop variables

// Mistakes:
//   Using integer division without ceiling, which gives incorrect sums

// Variants:
// Capacity to ship packages, split array largest sum, minimize maximum sum, koko eating bananas

int main(){
    // Main Function placeholder for testing
    return 0;
}
