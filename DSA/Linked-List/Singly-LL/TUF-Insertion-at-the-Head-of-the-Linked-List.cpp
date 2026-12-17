#include <iostream>
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
public:
    int data;
    ListNode *next;

    // Constructors
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};

// Problem: Insertion at the Head of the Linked List | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/insertion-at-the-head-of-the-linked-list_982887

// Pattern:
// Singly Linked List
// Head Insertion

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    ListNode* insertAtHead(ListNode* &head, int X) {
        //your code goes here
        return new ListNode(X, head);
    }
};

// Approach:
//   1. Create a new ListNode with value X and next pointing to current head.
//   2. The new node becomes the head of the list.
//   3. Return the new node as the updated head.

// Edge cases:
//   Empty list (head is NULL), single node list

// TC: O(1)
// Constant time insertion

// SC: O(1)
// Constant extra space for new node

// Mistakes:
//   Not updating the head reference after insertion

// Variants:
// Insert at tail, insert at nth position in LL

int main()
{
    return 0;
}
