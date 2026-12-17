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

// Problem: Delete Head of a Doubly Linked List | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/delete-head-of-a-doubly-linked-list_982765

// Pattern:
// Doubly Linked List
// Pointer Manipulation

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    ListNode *deleteHead(ListNode *&head) {
        if(!head->next) return NULL;

        ListNode* temp = head->next;
        head->next = nullptr;
        temp->prev = nullptr;
        
        delete head;

        return temp;
    }
};

// Approach:
//   1. If list has only one node, delete it and return NULL.
//   2. Store the second node in a temp pointer.
//   3. Sever the first node's next link and update new head's prev.
//   4. Delete the original head node.
//   5. Return the new head pointer.

// Edge cases:
//   Single node list, empty list (handled by problem constraints)

// TC: O(1)
// Constant time operation

// SC: O(1)
// Constant extra space

// Mistakes:
//   Forgetting to update the new head's prev pointer to nullptr

// Variants:
// Delete tail of DLL, delete a given node in DLL

int main()
{
    return 0;
}
