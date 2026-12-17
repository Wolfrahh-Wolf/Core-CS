#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Fibonacci Number | LC 509 | Easy
// Link: https://leetcode.com/problems/fibonacci-number/

// Pattern:
// Dynamic Programming
// Iterative

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    int fib(int n) {
        if(n<=1) return n;

        int prev2 = 0, prev1 = 1;
        int curr;

        for(int i = 2; i<=n; i++){
            curr =  prev1 +  prev2;
            prev2 = prev1;
            prev1 = curr;
        }
        
        return curr;
    }
};

// Approach:
//   1. Handle base cases where n <= 1 returns n directly.
//   2. Initialize prev2 = 0 (F(0)) and prev1 = 1 (F(1)).
//   3. Iterate from 2 to n, computing each Fibonacci number as sum of previous two.
//   4. Shift the two previous values forward each iteration.
//   5. Return the last computed value.

// Edge cases:
//   

// TC: O(N)
// N => Number of iterations from 2 to n

// SC: O(1)
// Two previous values stored in variables

// Mistakes:
//   

// Variants:
// Fibonacci with memoization, matrix exponentiation O(log N)

int main() {
    
    return 0;
}
