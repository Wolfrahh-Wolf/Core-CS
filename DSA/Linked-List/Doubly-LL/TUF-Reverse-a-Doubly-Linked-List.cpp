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

// Problem: Reverse a Doubly Linked List | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/reverse-a-doubly-linked-list_983635

// Pattern:
// Recursion
// Pointer Swapping

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    ListNode* reverseDLL(ListNode* head) {
        if(!head) return NULL;

        swap(head->next, head->prev);

        if(!head->prev) return head;

        // After Swapping OG Next will be current prev
        return reverseDLL(head->prev);
    }
};

// Approach:
//   1. Swap the next and prev pointers at the current node.
//   2. If the original next (now prev) is NULL, current node is new head.
//   3. Recurse on the original next pointer (now stored in prev).
//   4. Each recursive call reverses one node's pointers.
//   5. Return the head of the reversed list.

// Edge cases:
//   Empty list, single node list, two node list

// TC: O(N)
// N => Number of nodes, each visited once

// SC: O(N)
// N => Recursion stack depth

// Mistakes:
//   Swapping pointers without updating head correctly in recursion

// Variants:
// Reverse DLL iteratively, reverse every K nodes in DLL

int main()
{
    return 0;
}
