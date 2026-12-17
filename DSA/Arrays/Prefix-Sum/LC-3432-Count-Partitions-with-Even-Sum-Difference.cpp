#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Partitions with Even Sum Difference | LC 3432 | Medium
// Link: https://leetcode.com/problems/count-partitions-with-even-sum-difference/

// Pattern:
// Prefix Sum

// Confidence:
// Revised:

// Intuition:
//   A partition has even sum difference when the total sum is even
//   (since left - right = total - 2*right, which is even iff total
//   is even). Track prefix sums and check total parity at each cut.

class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n = nums.size();
        int sumLeft = nums[0];
        int sumRight = 0;
        int count = 0;

        for(int i = 1; i < n; i++){
            sumRight += nums[i];
        }

        for(int i = 1; i < n; i++){
            if((sumLeft + sumRight) % 2 == 0) count++;
            sumLeft += nums[i];
            sumRight -= nums[i];
        }

        return count;
    }
};

// Approach:
//   1. Initialize sumLeft with the first element and sumRight with the sum of the rest.
//   2. Iterate from index 1 to n-1.
//   3. At each partition, check if the total sum is even; if so, increment count.
//   4. Move the current element from sumRight to sumLeft.
//   5. Return the count of valid partitions.

// Edge cases:
//   Two elements, all even numbers, all odd numbers, mixed even and odd, single element (no partition possible)

// TC: O(N)
// N => Length of the array

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking total parity correctly, which would miss valid partitions
//   Off-by-one in the iteration range

// Variants:
// Count subarrays with even sum, partition array into equal sum parts, minimum partitions for parity

int main(){
    // Main Function placeholder for testing
    return 0;
}
