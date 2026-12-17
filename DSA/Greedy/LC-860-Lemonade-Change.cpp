#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Lemonade Change | LC 860 | Easy
// Link: https://leetcode.com/problems/lemonade-change-at-the-bill-counter/

// Pattern:
// Greedy

// Confidence:
// Revised:

// Intuition:
//   Maintain counts of available $5 and $10 bills. For each customer,
//   give change greedily: prefer $10+$5 over three $5 bills when
//   handling a $20 bill, as $5 bills are more versatile.

class Solution{
public:
    bool lemonadeChange(vector<int>& bills){
        int five = 0;
        int ten  = 0;

        for(int bill : bills){
            if(bill == 5) five++;

            else if(bill == 10){
                if(five){
                    ten++;
                    five--;
                }
                else return false;

            }
            else{
                if(five && ten){
                    five--;
                    ten--;
                }
                else if(five >= 3) five -= 3;
                else return false;
            }
        }

        return true;
    }
};

// Approach:
//   1. Initialize counts of $5 and $10 bills to zero.
//   2. For a $5 bill, increment the $5 count.
//   3. For a $10 bill, give one $5 as change; return false if none available.
//   4. For a $20 bill, prefer giving $10+$5; otherwise give three $5 bills.
//   5. Return true if all customers can be served.

// Edge cases:
//   All $5 bills, all $10 bills, all $20 bills, no $5 bills available, mixed bills with insufficient change

// TC: O(N)
// N => Number of customers

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not preferring $10+$5 over three $5 bills, which wastes $5 bills needed for $10 changes

// Variants:
// Minimum coins for change, cash register optimization, making change with limited coins

int main(){
    // Main Function placeholder for testing
    return 0;
}
