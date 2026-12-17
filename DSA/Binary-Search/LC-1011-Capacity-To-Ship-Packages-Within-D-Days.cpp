#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Capacity To Ship Packages Within D Days | LC 1011 | Medium
// Link: https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/

// Pattern:
// Binary Search on Answer
// Greedy

// Confidence:
// Revised:

// Intuition:
//   The minimum capacity is bounded between the heaviest single
//   package and the total sum of all weights. For any candidate capacity,
//   a greedy simulation determines the number of days needed. The
//   smallest capacity that satisfies the day constraint is the answer.

class Solution {
private:
    int CountNoOfDays(vector<int>& weights, int capacity, int days, int n){
        int noOfDays = 1;
        long long sum = 0;
        
        for(int i = 0; i<n; i++){
            sum += weights[i];

            if(sum > capacity){
                noOfDays += 1;
                if(noOfDays > days) return noOfDays;
                sum = weights[i];
            }
        }

        return noOfDays;
    }

public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);

        while(low <=  high){
            int mid = low + (high - low) / 2;

            int noOfDays = CountNoOfDays(weights, mid, days, n);

            if(noOfDays <= days)  high = mid - 1;
            else low = mid + 1;
        }

        return low;
    }
};

// Approach:
//   1. Set the binary search range from the maximum weight to the total sum of all weights.
//   2. For each candidate capacity, simulate greedy shipping day by day.
//   3. Accumulate weights on the current day; when exceeding capacity, start a new day.
//   4. If the simulation takes at most D days, try a smaller capacity; otherwise increase.
//   5. Return the smallest valid capacity when the search converges.

// Edge cases:
//   Single package, all packages fitting in one day, exactly D days needed, one day to ship all, capacity equals max weight

// TC: O(N log M)
// N => Number of packages, M => sum of weights (search space range)

// SC: O(1)
// Constant extra space for simulation variables

// Mistakes:
//   Setting low to 0 instead of max weight, which would allow invalid capacities smaller than the heaviest package

// Variants:
// Kth missing positive number, split array largest sum, painter's partition, allocate minimum pages

int main(){
    // Main Function placeholder for testing
    return 0;
}
