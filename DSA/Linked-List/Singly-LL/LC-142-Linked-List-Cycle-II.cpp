#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Linked List Cycle II | LC 142 | Medium
// Link: https://leetcode.com/problems/linked-list-cycle-ii/

// Pattern:
// Floyd's Cycle Detection + Cycle Entry Point

// Confidence:
// Revised:

// Intuition:
//   Use Floyd's algorithm to detect the cycle. When slow and fast
//   meet, reset one pointer to the head. Move both one step at a
//   time; their meeting point is the cycle start.

struct ListNode {
    int val;
    ListNode *next;

    // Constructors
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
private:
    ListNode *findStartingPoint(ListNode* slowPtr, ListNode* fastPtr){
        while(slowPtr != fastPtr){
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next;
        }

        return slowPtr;
    }

public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* slowPtr = head;
        ListNode* fastPtr = head;

        while(fastPtr && fastPtr->next){
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next->next;
            if(slowPtr == fastPtr) return findStartingPoint(head, fastPtr);
        }

        return NULL;
    }
};

// Approach:
//   1. Use Floyd's Tortoise and Hare: move slow by 1 and fast by 2 steps.
//   2. If they meet, a cycle exists. Reset one pointer to head.
//   3. Move both pointers one step at a time; they meet at the cycle start.
//   4. If fast reaches null, no cycle exists; return NULL.

// Edge cases:
//   Empty list, single node with no cycle, single node with self-loop, cycle starts at head, cycle starts at middle

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not resetting slowPtr to head after detecting the cycle, which finds the wrong node

// Variants:
// Linked List Cycle I, detect cycle in linked list, find duplicate number, happy number

int main(){
    // Main Function placeholder for testing
    return 0;
}
