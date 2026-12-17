#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Remove Nth Node From End of Linked List | LC 19 | Medium
// Link: https://leetcode.com/problems/remove-nth-node-from-end-of-linked-list/

// Pattern:
// Slow & Fast Pointer
// Two-Pointer Gap Method

// Confidence:
// Revised:

// Intuition:
//   Create a gap of N nodes between fast and slow pointers. Move
//   both until fast reaches the end. Slow is then at the node
//   just before the target. Remove the target node.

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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* slowPtr = head;
        ListNode* fastPtr = head;

        for(int i = 0; i < n; i++){
            fastPtr = fastPtr->next;
        }

        if(!fastPtr){
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }

        while(fastPtr->next){
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next;
        }

        ListNode* temp = slowPtr->next;
        slowPtr->next = slowPtr->next->next;

        delete temp;

        return head;
    }
};

// Approach:
//   1. Move fast pointer N steps ahead of slow.
//   2. If fast is null, the target is the head; update head and return.
//   3. Move both pointers until fast reaches the last node.
//   4. Slow is now at the node before the target; update its next pointer to skip the target.
//   5. Delete the target node and return the head.

// Edge cases:
//   N equals list length, single node list, two node list, N equals 1, target is the last node

// TC: O(N)
// N => Number of nodes in the list

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling the case where N equals the list length (head needs removal)

// Variants:
// Remove nth node from beginning, reverse a linked list in groups, middle of linked list

int main(){
    // Main Function placeholder for testing
    return 0;
}
