#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Costs to Connect Sticks | TUF | Medium
// Link: https://takeuforward.org/data-structures/minimum-cost-to-connect-sticks/

// Pattern:
// Greedy
// Min Heap (Priority Queue)
// Recursion

// Confidence:
// Revised:

// Intuition:
//

class Solution {
public:
    int connectSticks(vector<int>& sticks){
        int totalCost = 0;

        priority_queue<int, vector<int>, greater<int>> pq;

        for(int &stick : sticks){
            pq.push(stick);
        }

        while(pq.size() > 1){
            int stick1 = pq.top();
            pq.pop();

            int stick2 = pq.top();
            pq.pop();

            int cost = stick1 + stick2;

            totalCost += cost;

            pq.push(cost);
        }

        return totalCost;
    }
};

// Approach:
//   1. Insert all stick lengths into a min heap for efficient minimum retrieval
//   2. Repeatedly extract the two smallest sticks and connect them
//   3. Add the connection cost to the total and push the new stick back
//   4. Continue until only one stick remains in the heap

// Edge cases:
//   single stick or empty array => returns 0 (no connections needed)

// TC: O(N log N)
// N => Each insertion and extraction takes O(log N)

// SC: O(N)
// N => Min heap stores all stick lengths

// Mistakes:
//

// Variants:
// Use a sorted array with two-pointer technique for O(N log N) without heap

int main(){
    // Main Function placeholder for testing
    return 0;
}
