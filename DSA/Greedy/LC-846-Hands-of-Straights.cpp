#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Hands of Straights | LC 846 | Medium
// Link: https://leetcode.com/problems/hand-of-straights/

// Pattern:
// Greedy
// Hashing
// Ordered Map

// Confidence:
// Revised:

// Intuition:
//   Using an ordered map to track frequencies, process cards in
//   ascending order. For each card with positive frequency, start
//   that many straights of size K and decrement frequencies for the
//   next K-1 consecutive cards.

class Solution{
public:
    bool isNStraightHand(vector<int>& hand, int groupSize){
        if(hand.size() % groupSize != 0) return false;

        map<int, int> freq;

        for(int card : hand){
            freq[card]++;
        }

        for(auto& [card, count] : freq){
            if(count > 0){
                for(int i = 1; i < groupSize; i++){
                    if(freq[card + i] < count) return false;

                    freq[card + i] -= count;
                }
            }
        }

        return true;
    }
};

// Approach:
//   1. Check if hand size is divisible by groupSize; return false if not.
//   2. Count frequencies of all cards using an ordered map.
//   3. Traverse the map in ascending order of cards.
//   4. For each card with positive frequency, check and decrement the next groupSize-1 consecutive cards.
//   5. If any consecutive card has insufficient frequency, return false. Return true if all groups formed.

// Edge cases:
//   Hand size not divisible by groupSize, groupSize equals 1, all cards same, cards not consecutive, single card

// TC: O(N log N)
// N => Number of cards, dominated by map operations

// SC: O(N)
// Space for the frequency map

// Mistakes:
//   Not checking divisibility upfront, which would waste time on impossible cases

// Variants:
// Divide array in sets of K consecutive numbers, group numbers by frequency, partition array into consecutive subsequences

int main(){
    // Main Function placeholder for testing
    return 0;
}
