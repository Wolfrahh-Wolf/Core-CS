#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Painter's Partition Problem | TUF | Hard
// Link: https://www.naukri.com/code360/problems/painter's-partition-problem

// Pattern:
// Binary Search on Answer
// Greedy

// Confidence:
// Revised:

// Intuition:
//   The minimum time to paint all boards is bounded between the
//   largest board length and the total sum. For any candidate max
//   length, a greedy check assigns consecutive boards to painters.
//   The smallest valid max length multiplied by unit time is the answer.

class Solution{
private:
    bool canPaint(vector<int>& C, int A, long long maxLen){
        long long total = 0;
        int painters = 1;

        for(int len : C){
            if(total + len > maxLen){
                painters++;
                total = len;

                if(painters > A) return false;
            }
            else total += len;
        }

        return true;
    }

public:
    int paint(int A, int B, vector<int>& C){
        long long low = *max_element(C.begin(), C.end());
        long long high = accumulate(C.begin(), C.end(), 0LL);
        long long ans = high;

        const int MOD = 10000003;

        while(low <= high){
            long long mid = low + (high - low) / 2;

            if(canPaint(C, A, mid)){
                ans = mid;
                high = mid - 1;
            }
            else low = mid + 1;
        }

        return (int)((ans * B) % MOD);
    }
};

// Approach:
//   1. Set the binary search range from the largest board to the total length.
//   2. For each candidate max length, greedily assign consecutive boards to painters.
//   3. If more than A painters are needed, the max length is too small; increase it.
//   4. Otherwise, record it as a valid answer and try a smaller max length.
//   5. Return the minimum valid max length multiplied by unit painting time, modulo 10000003.

// Edge cases:
//   A equals 1, A equals number of boards, single board, all boards same length, large values causing overflow

// TC: O(N × log(S))
// N => Number of boards, S => Sum of all board lengths

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not using long long for the cumulative length and total sum, causing integer overflow
//   Forgetting to apply the modulo at the end when returning the result

// Variants:
// Book allocation, aggressive cows, capacity to ship packages, minimize maximum sum

int main(){
    // Main Function placeholder for testing
    return 0;
}
