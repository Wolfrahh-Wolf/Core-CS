#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Delete All Occurrences of a Key in DLL | TUF | Easy
// Link: https://www.naukri.com/code360/problems/delete-all-occurrences-of-a-key-in-a-doubly-linked-list

// Pattern:
// Doubly Linked List Traversal

// Confidence:
// Revised:

// Intuition:
//   Traverse the DLL node by node. When a node with the target value
//   is found, remove it by updating the previous and next pointers.
//   Handle the head separately if needed.

struct ListNode {
public:
    int val;
    ListNode* prev;
    ListNode* next;

    // Constructors
    ListNode() : val(0), prev(nullptr), next(nullptr) {}
    ListNode(int x) : val(x), prev(nullptr),  next(nullptr) {}
    ListNode(int x, ListNode* prev, ListNode* next) : val(x), prev(prev), next(next) {}
};

class Solution {
public:
    ListNode * deleteAllOccurrences(ListNode* head, int target) {
        ListNode* temp = head;

        while(temp){
            if(temp->val == target){
                if(temp == head){
                    head = temp->next;
                }

                ListNode* nextNode = temp->next;
                ListNode* prevNode = temp->prev;

                if(nextNode) nextNode->prev = prevNode;
                if(prevNode) prevNode->next = nextNode;

                delete temp;
                temp = nextNode;
            }

            else temp = temp->next;
        }

        return head;
    }
};

// Approach:
//   1. Traverse the doubly linked list node by node.
//   2. When a node with the target value is found, update the head if it's the first node.
//   3. Connect the previous and next nodes to bypass the current node.
//   4. Delete the current node and continue traversal from the next node.
//   5. If the current node does not contain the target, move to the next node. Return the updated head.

// Edge cases:
//   All nodes have the target value, head has the target, tail has the target, empty list, single node list

// TC: O(N)
// N => Number of nodes in the linked list

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not updating the head pointer when the first node is deleted, causing a dangling reference

// Variants:
// Delete node in DLL, remove duplicates from sorted DLL, reverse a DLL, merge two sorted DLLs

int main(){
    // Main Function placeholder for testing
    return 0;
}
