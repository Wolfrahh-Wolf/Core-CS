#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Delete Node in a Linked List | LC 237 | Medium
// Link: https://leetcode.com/problems/delete-node-in-a-linked-list/

// Pattern:
// Value Copy + Pointer Skip

// Confidence:
// Revised:

// Intuition:
//   Since we only have access to the node to be deleted (not the
//   head), copy the value of the next node into the current node,
//   then skip the next node by updating the next pointer.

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
    void deleteNode(ListNode* node) {
        node->val = node->next->val;
        node->next = node->next->next;
    }
};

// Approach:
//   1. Copy the value of the next node into the current node.
//   2. Skip the next node by updating the current node's next pointer.
//   3. The original next node is now unreachable and will be garbage collected.

// Edge cases:
//   Node is the last node (not allowed by problem), single node list, two node list, node in middle of long list

// TC: O(1)
// Constant time operation

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling the case where the node is the last node, which is not allowed per problem constraints
//   Deleting the node directly instead of copying the value

// Variants:
// Delete a node in DLL, delete nth node from end, delete kth node from start, remove duplicates from LL

int main(){
    // Main Function placeholder for testing
    return 0;
}
