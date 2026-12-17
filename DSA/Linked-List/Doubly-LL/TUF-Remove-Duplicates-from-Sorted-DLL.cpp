#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Remove Duplicates from Sorted DLL | TUF | Easy
// Link: https://www.naukri.com/code360/problems/remove-duplicates-from-sorted-doubly-linked-list

// Pattern:
// Prev-Current Comparison
// Sorted Doubly Linked List

// Confidence:
// Revised:

// Intuition:
//   Traverse from the second node, comparing each node with its
//   previous. If values match (consecutive duplicates in sorted
//   list), bypass the current node by updating bidirectional links.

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
    ListNode * removeDuplicates(ListNode *head) {
        if(!head || !head->next) return head;

        ListNode* current = head->next;

        while(current){
            ListNode* prevNode = current->prev;
            ListNode* currNode = current;
            ListNode* nextNode = current->next;

            if(prevNode && prevNode->val == currNode->val){
                if(prevNode) prevNode->next = nextNode;
                if(nextNode) nextNode->prev = prevNode;

                delete currNode;
            }

            current = nextNode;
        }

        return head;
    }
};

// Approach:
//   1. Handle the edge case of empty or single-node list.
//   2. Start traversal from the second node.
//   3. Compare each node with its previous node.
//   4. If values match, update bidirectional links to bypass the current node and delete it.
//   5. Always advance via the pre-saved nextNode pointer. Return the head.

// Edge cases:
//   All same values, no duplicates, duplicates only at head, duplicates only at tail, single node

// TC: O(N)
// N => Number of nodes in the list

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not saving the next pointer before deletion, which could cause a crash when advancing

// Variants:
// Remove duplicates from sorted LL, delete all occurrences in DLL, remove nth node, reverse a DLL

int main(){
    // Main Function placeholder for testing
    return 0;
}
