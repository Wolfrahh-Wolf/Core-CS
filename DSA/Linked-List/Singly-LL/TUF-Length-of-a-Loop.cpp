#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Length of Loop | TUF | Medium
// Link: https://www.naukri.com/code360/problems/length-of-loop

// Pattern:
// Floyd's Cycle Detection
// Slow & Fast Pointer

// Confidence:
// Revised:

// Intuition:
//   Use Floyd's algorithm to detect the cycle. Once slow and fast
//   meet, traverse from the collision point until returning to it,
//   counting steps to find the loop length.

// Definition of special linked list:
struct ListNode {
public:
    int data;
    ListNode *next;

    // Constructors
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};

class Solution {
private:
    int findLoopLength(ListNode *slowPtr, ListNode *fastPtr){
        int cnt = 1;
        slowPtr = slowPtr->next;

        while(slowPtr != fastPtr){
            cnt++;
            slowPtr = slowPtr->next;
        }

        return cnt;
    }

public:
    int findLengthOfLoop(ListNode *head) {
        ListNode* slowPtr = head;
        ListNode* fastPtr = head;

        while(fastPtr && fastPtr->next){
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next->next;
            if(slowPtr == fastPtr) return findLoopLength(slowPtr, fastPtr);
        }

        return 0;
    }
};

// Approach:
//   1. Use Floyd's Tortoise and Hare: move slow by 1 and fast by 2 steps.
//   2. If they meet, a cycle exists; call findLoopLength to count nodes in the loop.
//   3. findLoopLength traverses one full cycle from the collision point, counting nodes.
//   4. If fast reaches null, no cycle exists; return 0.

// Edge cases:
//   No loop, single node with self-loop, loop at head, loop in middle, full circle loop, long chain with loop

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not returning immediately when slow and fast meet, which would miss the collision detection

// Variants:
// Detect cycle in linked list, find start of cycle, remove loop from linked list, find duplicate number

int main(){
    // Main Function placeholder for testing
    return 0;
}
