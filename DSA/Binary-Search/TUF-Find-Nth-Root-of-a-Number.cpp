#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find Nth Root of a Number | TUF | Hard
// Link: https://www.naukri.com/code360/problems/nth-root-of-m_625384

// Pattern:
// Binary Search on Answer

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    int func(int mid, int n, int m){
        long long ans = 1;

        for(int i = 1; i <= n; i++){
            ans *= mid;
            if (ans > m) return 2;
        }

        if(ans == m) return 1;

        return 0;
    }

public:
    int NthRoot(int N, int M){
        int low = 1;
        int high = M;

        while(low <= high){
            int mid = low + (high - low) / 2;

            int val = func(mid, N, M);

            if(val == 1){
                return mid;
            }
            else if(val == 0){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }

        return -1;
    }
};

// Approach:
//   1. Search for the nth root in the range [1, M] using binary search.
//   2. For a chosen mid, compute mid^N with early stopping to avoid overflow.
//   3. If mid^N equals M, return mid as the exact nth root.
//   4. If mid^N is smaller than M, search the right half for a larger root.
//   5. If mid^N is greater than M, search the left half for a smaller root.

// Edge cases:
//   M equals 1, N is 1, M is not a perfect nth power, large N and M values

// TC: O(N * log M)
// N => Power computation takes N multiplications
// M => Binary search over search space

// SC: O(1)
// Constant extra space for pointers and accumulator

// Mistakes:
//   Overflow when computing mid^N without early stopping

// Variants:
// Kth root of a number, find integer square root, power function with overflow

int main()
{
    // Main Function placeholder for testing
    return 0;
}
