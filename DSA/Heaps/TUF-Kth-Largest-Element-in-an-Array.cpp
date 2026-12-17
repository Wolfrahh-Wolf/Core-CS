#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Kth Largest Element in an Array | TUF | Medium
// Link: https://takeuforward.org/data-structures/kth-largest-element-in-an-array/

// Pattern:
// Counting Sort
// Frequency Counting
// Greedy

// Confidence:
// Revised:

// Intuition:
//

class Solution{
public:
    int kthLargestElement(vector<int>& nums, int k){
        vector<int> freq(20001, 0);

        for(int num : nums){
            freq[num + 10000]++;
        }

        int cnt = 0;
        for(int i = 20000; i >= 0; i--){
            cnt  += freq[i];

            if(cnt >= k) return i - 10000;
        }

        return -1;
    }
};

// Approach:
//   1. Count the frequency of every element using a fixed-size frequency array
//   2. Traverse from the largest value down to the smallest
//   3. Keep a running count of elements encountered so far
//   4. Return the value when the running count reaches k

// Edge cases:
//   k == 1 => returns the maximum element directly

// TC: O(N)
// N => Single pass for counting and O(1) range for frequency array

// SC: O(1)
// Fixed 20001 size frequency array regardless of input

// Mistakes:
//

// Variants:
// Use quickselect algorithm for O(N) average time with O(1) space

int main(){
    // Main Function placeholder for testing
    return 0;
}
