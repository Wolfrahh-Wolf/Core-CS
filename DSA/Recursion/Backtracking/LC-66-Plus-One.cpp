#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Plus One | LC 66 | Easy
// Link: https://leetcode.com/problems/plus-one/

// Pattern:
// Recursive Digit Addition

// Confidence:
// Revised:

// Intuition:
//   Start from the last digit with carry = 1. If sum is less than 10,
//   update and return. If sum is 10 and at the first digit, insert
//   1 at the beginning. Otherwise, set current digit to 0 and recurse.

class Solution {
private:
    vector<int> addOne(vector<int>& digits, int idx, int carry){
        if((digits[idx] + carry) < 10){
            digits[idx] += 1;

            return digits;
        }
        else if((digits[idx] + carry) > 9 && idx == 0){
            digits[idx] = 0;
            digits.insert(digits.begin(), 1);

            return digits;
        }
        else{
            digits[idx] = 0;

            return addOne(digits, idx-1, carry);
        }

        return digits;
    }

public:
    vector<int> plusOne(vector<int>& digits) {
        int size = digits.size();
        int carry = 1;

        return addOne(digits, size-1, carry);
    }
};

// Approach:
//   1. Start from the last digit with carry = 1.
//   2. If sum of digit and carry is less than 10, increment and return.
//   3. If sum exceeds 9 and at the first digit, set to 0 and insert 1 at the beginning.
//   4. Otherwise, set current digit to 0 and recurse to the previous index.
//   5. Return the modified digits array.

// Edge cases:
//   [9] → [1,0], [9,9] → [1,0,0], [1,2,3] → [1,2,4], [1,9] → [2,0], no carry needed

// TC: O(N)
// N => Number of digits

// SC: O(N)
// Recursion stack depth

// Mistakes:
//   Not inserting 1 at the beginning when carry propagates through all digits

// Variants:
// Add one to number represented by linked list, increment array of digits, string addition, multiply large numbers

int main(){
    
    return 0;
}
