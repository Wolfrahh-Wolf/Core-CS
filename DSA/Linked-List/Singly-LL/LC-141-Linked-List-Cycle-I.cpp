#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Linked List Cycle I | LC 141 | Easy
// Link: https://leetcode.com/problems/linked-list-cycle/

// Pattern:
// Slow & Fast Pointers
// Floyd's Cycle Detection

// Confidence:
// Revised:

// Intuition:
//   Use Floyd's Tortoise and Hare algorithm. The slow pointer moves
//   1 step and the fast pointer moves 2 steps. If they meet, a
//   cycle exists. If the fast pointer reaches the end, there is no cycle.

struct ListNode {
    int val;
    ListNode *next;

    // Constructors
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slowPtr = head;
        ListNode* fastPtr = head;

        while(fastPtr && fastPtr->next){
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next->next;

            if(slowPtr == fastPtr) return true;
        }

        return false;
    }
};

// Approach:
//   1. Initialize slow and fast pointers at the head.
//   2. Move slow by 1 step and fast by 2 steps in each iteration.
//   3. If they meet (slow == fast), a cycle exists; return true.
//   4. If the fast pointer reaches null, no cycle exists; return false.

// Edge cases:
//   Empty list, single node with no cycle, single node with cycle, two nodes with cycle, long chain no cycle

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking fastPtr && fastPtr->next before dereferencing, causing null pointer exception

// Variants:
// Linked List Cycle II (find start of cycle), detect cycle in linked list, find duplicate number

int main(){
    // Main Function placeholder for testing
    return 0;
}
