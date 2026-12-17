#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Check if a Number is Prime or Not | TUF | Easy
// Link: https://takeuforward.org/practice/dsa/check-if-a-number-is-prime-or-not

// Pattern:
// Primality Test
// Square Root Optimization
// Wheel Factorization

// Confidence:
// Revised:

// Intuition:
//   Every prime number greater than 3 can be written in the form 6k +/- 1.
//   All integers are of the form 6k + i where i = -1, 0, 1, 2, 3, 4.
//   6k + 0, 6k + 2, 6k + 4 are divisible by 2.
//   6k + 3 is divisible by 3.
//   So only 6k - 1 and 6k + 1 need to be checked.

// Code:

class Solution{
public:
    bool checkPrime(int num){
        if(num <= 1) return false;
        if(num <= 3) return true;
        if(num % 2 == 0 || num % 3 == 0) return false;

        // Check only numbers of the form 6k - 1 and 6k + 1.
        for(int i = 5; i * i <= num; i += 6){
            // Check both possible prime candidates around multiples of 6.
            if(num % i == 0 || num % (i + 2) == 0) return false;
        }

        return true;
    }
};

// Approach:
//   1. Numbers <= 1 are not prime.
//   2. Numbers 2 and 3 are prime.
//   3. Eliminate multiples of 2 and 3 early.
//   4. Loop from 5 to sqrt(num), incrementing by 6.
//   5. Check divisibility by i (6k - 1) and i + 2 (6k + 1).
//   6. If no divisor found, the number is prime.

// Edge cases:
//   num <= 1 (not prime), num = 2 or 3 (prime), perfect squares of primes

// TC: O(sqrt(N))
// N => Loop runs up to sqrt(num), checking only 1/3 of candidates

// SC: O(1)
// Constant extra space

// Mistakes:
//   Forgetting to check divisibility by 2 and 3 before the loop
//   Not stopping at sqrt(num) -- unnecessary beyond square root
//   Using i <= num instead of i * i <= num

// Variants:
// Sieve of Eratosthenes for multiple checks, Miller-Rabin for large numbers

int main(){
    return 0;
}
