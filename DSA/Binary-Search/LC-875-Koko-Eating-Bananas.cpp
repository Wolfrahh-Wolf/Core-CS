#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Koko Eating Bananas | LC 875 | Medium
// Link: https://leetcode.com/problems/koko-eating-bananas/

// Pattern:
// Binary Search on Answer
// Greedy

// Confidence:
// Revised:

// Intuition:
//   The minimum eating speed is bounded between 1 and the maximum
//   pile size. For any candidate speed, the total hours required
//   is the sum of ceil(piles[i] / speed). The smallest speed whose
//   total hours is at most h is the answer.

class Solution {
private:
    long long calcTotalHrs(vector<int>& piles, int speed){
        long long sum = 0;

        for(int i = 0; i < piles.size(); i++){
           sum += (piles[i] + speed - 1) / speed;
        }

        return sum;
    }

public:
    int minEatingSpeed(vector<int>& piles, int h){
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while(low <= high){
            int mid = low + (high - low) / 2;

            long long totalHrs = calcTotalHrs(piles, mid);

            if(totalHrs <= h) high = mid - 1;
            else low = mid +  1;
        }

        return low;
    }
};

// Approach:
//   1. Set the binary search range from 1 (minimum speed) to the maximum pile size.
//   2. For each candidate speed, compute the total hours needed using integer ceiling division.
//   3. Use the formula (piles[i] + speed - 1) / speed for ceiling without floating point.
//   4. If the total hours are within h, try a smaller speed; otherwise, increase it.
//   5. Return the smallest valid speed when the search converges.

// Edge cases:
//   h equals number of piles (each pile takes one hour), h equals total bananas, single pile, all piles same size, speed equals max pile

// TC: O(N × log M)
// N => Number of piles, M => Maximum pile size

// SC: O(1)
// Constant extra space for sum and loop variables

// Mistakes:
//   Not using integer ceiling division, which would underestimate hours for partial piles

// Variants:
// Capacity to ship packages, smallest divisor given threshold, minimize maximum sum, painter's partition

int main(){
    // Main Function placeholder for testing
    return 0;
}
