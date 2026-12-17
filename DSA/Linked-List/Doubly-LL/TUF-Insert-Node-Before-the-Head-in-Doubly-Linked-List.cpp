#include <iostream>
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
public:
    int data;
    ListNode* prev;
    ListNode* next;

    // Constructors
    ListNode() : data(0), prev(nullptr), next(nullptr) {}
    ListNode(int x) : data(x), prev(nullptr),  next(nullptr) {}
    ListNode(int x, ListNode* prev, ListNode* next) : data(x), prev(prev), next(next) {}
};

// Problem: Insert Node Before the Head of a Doubly Linked List | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/insert-node-before-the-head-of-a-doubly-linked-list_982764

// Pattern:
// Doubly Linked List
// Head Insertion

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    ListNode* insertBeforeHead(ListNode* head, int X) {
        ListNode* newHead = new ListNode(X, nullptr, head);
        head->prev = newHead;

        return newHead;
    }
};

// Approach:
//   1. Create a new node with value X, prev as NULL, next as old head.
//   2. Update the old head's prev pointer to the new node.
//   3. Return the new node as the updated head.

// Edge cases:
//   Empty list (head is NULL), single node list

// TC: O(1)
// Constant time insertion

// SC: O(1)
// Constant extra space for new node

// Mistakes:
//   Forgetting to update old head's prev pointer when list is non-empty

// Variants:
// Insert at tail of DLL, insert after a given node

int main()
{
    return 0;
}
