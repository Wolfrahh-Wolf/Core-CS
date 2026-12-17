#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Delete the Middle Node of a Linked List | LC 2095 | Medium
// Link: https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/

// Pattern:
// Slow and Fast Pointer
// Middle Deletion

// Confidence:
// Revised:

// Intuition:
//   Use slow-fast pointer technique. Start slow at head and fast at
//   head->next->next so that slow stays at the node before the middle.
//   When fast reaches the end, slow->next is the middle node.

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
    ListNode* deleteMiddle(ListNode* head) {
        if (!head|| !head->next) return nullptr;

        ListNode* slowPtr = head;
        ListNode* fastPtr = head->next->next;

        while(fastPtr && fastPtr->next){
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next->next;
        }

        ListNode* temp = slowPtr->next;
        slowPtr->next = slowPtr->next->next;
        delete temp;

        return head;
    }
};

// Approach:
//   1. Handle edge case: if list has 0 or 1 node, return null.
//   2. Set slowPtr at head and fastPtr at head->next->next.
//   3. Move slow by 1 and fast by 2 until fast or fast->next is null.
//   4. slow->next is the middle node; unlink and delete it.
//   5. Return the head.

// Edge cases:
//   Empty list, single node, two nodes, three nodes, even length list, odd length list

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space

// Mistakes:
//   Starting fast at head->next instead of head->next->next, which would delete the wrong node

// Variants:
// Middle of linked list, remove nth from end, swap nodes in pairs, reorder linked list

int main(){
    // Main Function placeholder for testing
    return 0;
}
