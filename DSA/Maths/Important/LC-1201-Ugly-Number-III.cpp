#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Ugly Number III | LC 1201 | Hard
// Link: https://leetcode.com/problems/ugly-number-iii/

// Pattern:
// Binary Search on Answer
// Inclusion-Exclusion Principle
// GCD & LCM

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
private:
    long long gcd(long long a, long long b){
        return b == 0 ? a : gcd(b, a % b);
    }

    long long lcm(long long a, long long b){
        return (a / gcd(a, b)) * b;
    }

    long long count(long long x, long long a, long long b, long long c){
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);

        long long abc = lcm(ab, c);

        // NOTE: Inclusion & Exclusion Principle
        return (x / a) + (x / b) + (x / c)
            - (x / ab) - (x / bc) - (x / ac)
            + (x / abc);
    }

public:
    int nthUglyNumber(int n, int a, int b, int c){
        int low  = 1;
        int high = 2e9;

        while(low < high){
            int mid = low + (high - low) / 2;

            if(count(mid, a, b, c) < n) low = mid + 1;
            else high = mid;
        }

        return low;
    }

    // Optimized

    // int nthUglyNumber(int n, int a, int b, int c) {
    //     // Precompute LCMs
    //     long long ab = lcm(a, b);
    //     long long bc = lcm(b, c);
    //     long long ac = lcm(a, c);
    //     long long abc = lcm(ab, c);

    //     // Binary Search on Answer
    //     int low  = 1;
    //     int high = 2e9;

    //     while(low < high){
    //         long long mid = low + (high - low) / 2;

    //         if(count(mid, a, b, c, ab, bc, ac, abc) < n) low = mid + 1;
    //         else high = mid;
    //     }

    //     return low;
    // }

};

// Approach:
//   1. Binary search the answer range [1, 2e9].
//   2. Count integers <= mid divisible by a, b, or c using inclusion-exclusion.
//   3. Compute pairwise and triple LCMs for the inclusion-exclusion formula.
//   4. If count < n, move to right half; otherwise narrow to left half.
//   5. Return the smallest mid whose count >= n.

// Edge cases:
//   

// TC: O(log(max_val) * log(gcd_max))
// max_val => Binary search range up to 2e9
// gcd_max => GCD/LCM computation cost per iteration

// SC: O(log(gcd_max))
// gcd_max => Recursive GCD call stack depth

// Mistakes:
//   

// Variants:
// Ugly Number II - count numbers divisible by 2, 3, 5 only

int main(){
    
    return 0;
}
