#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Boats to Save People | LC 881 | Medium
// Link: https://leetcode.com/problems/boats-to-save-people/

// Pattern:
// Sorting
// Two-Pointers

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());

        int boatCnt = 0;
        int low = 0;
        int high = people.size() - 1;

        while(low <= high){
            boatCnt++;
            
            if (low == high) break;
            
            if (people[low] + people[high] <= limit) {
                low++;
            }
            high--;
        }

        return boatCnt;
    }
};

// Approach:
//   1. Sort people by weight in ascending order.
//   2. Use two pointers: lightest (low) at start, heaviest (high) at end.
//   3. If lightest + heaviest fit in one boat, pair them together.
//   4. Otherwise, send the heaviest person alone in a boat.
//   5. Count boats until all people are assigned.

// Edge cases:
//   Single person, all same weight, heaviest exceeds limit

// TC: O(N log N)
// N => Sorting dominates, two-pointer scan is O(N)

// SC: O(1)
// In-place sorting with constant extra variables

// Mistakes:
//   Not handling the case when low equals high (single remaining person)

// Variants:
// Minimum number of boats for given weights, at most 2 people per boat

int main()
{
    return 0;
}
