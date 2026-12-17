#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Factorial of a Given Number II | TUF | Medium
// Link: https://takeuforward.org/practice/dsa/factorial-of-a-given-number-ii

// Pattern:
// Basic Recursion
// Factorial

// Confidence:
// Revised:

// Intuition:
//   The factorial of n (n!) is the product of all positive integers from 1 to n.
//   Recursively: n * factorial(n-1), with base case 0! = 1, 1! = 1.

// Code:

class Solution{
public:
    long long int factorial(int n){
        if (n <= 1) return 1;
        
        return n * factorial(n - 1);
    }
};

// Approach:
//   1. Base case: if n <= 1, return 1 (0! = 1, 1! = 1).
//   2. Recursive case: return n * factorial(n - 1).
//   3. Continue until the base case is reached.

// Edge cases:
//   n equals 0 or 1 => returns 1

// TC: O(n)
// n => n recursive calls, each doing O(1) work

// SC: O(n)
// n => Maximum recursion depth (call stack)

// Mistakes:
//   Using int return type instead of long long — overflows for n > 12

// Variants:
// Factorial modulo P, trailing zeros in factorial

int main(){
    
    return 0;
}
