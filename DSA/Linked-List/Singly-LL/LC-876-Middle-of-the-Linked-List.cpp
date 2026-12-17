#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Middle of the Linked List | LC 876 | Easy
// Link: https://leetcode.com/problems/middle-of-the-linked-list/

// Pattern:
// Tortoise and Hare Algorithm
// Slow and Fast Pointer

// Confidence:
// Revised:

// Intuition:
//   Move the fast pointer two steps and the slow pointer one step
//   at a time. When the fast pointer reaches the end, the slow
//   pointer will be at the middle node. For even-length lists,
//   this returns the second middle node.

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
    ListNode* middleNode(ListNode* head) {
        ListNode* slowPtr = head;
        ListNode* fastPtr = head;

        while(fastPtr && fastPtr->next){
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next->next;
        }

        return slowPtr;
    }
};

// Approach:
//   1. Initialize slow and fast pointers at the head.
//   2. Move fast by 2 steps and slow by 1 step per iteration.
//   3. When fast reaches the end (fastPtr is null or fastPtr->next is null), slow is at the middle.
//   4. Return the slow pointer.

// Edge cases:
//   Empty list, single node, two nodes, even length list, odd length list, long chain

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking both fastPtr and fastPtr->next in the loop condition, which could cause null pointer dereference

// Variants:
// Linked List Cycle I, find first half of LL, remove middle node, odd even linked list

int main(){
    // Main Function placeholder for testing
    return 0;
}
