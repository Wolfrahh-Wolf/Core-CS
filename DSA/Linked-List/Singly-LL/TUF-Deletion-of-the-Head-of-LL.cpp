#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Delete Head of Linked List | TUF | Easy
// Link: https://www.naukri.com/code360/problems/delete-the-first-node-of-a-linked-list

// Pattern:
// Head Node Removal

// Confidence:
// Revised:

// Intuition:
//   Store the head in a temporary pointer, advance head to the next
//   node, then delete the original head. Return the new head.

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
public:
    ListNode* deleteHead(ListNode* &head) {
        if(head == nullptr) return nullptr;

        ListNode* temp = head;

        head = head->next;

        delete temp;

        return head;
    }
};

// Approach:
//   1. Handle the edge case of an empty list (return null).
//   2. Store the head reference in a temporary pointer.
//   3. Advance the head pointer to the next node.
//   4. Delete the original head node using the temporary pointer.
//   5. Return the new head.

// Edge cases:
//   Empty list, single node list, two node list, head with valid next, null pointer input

// TC: O(1)
// Constant time operation

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking for empty list before accessing head->next, which would cause null pointer dereference
//   Not deleting the old head, causing a memory leak

// Variants:
// Delete tail of linked list, delete nth node from head, remove first occurrence of a value

int main(){
    // Main Function placeholder for testing
    return 0;
}
