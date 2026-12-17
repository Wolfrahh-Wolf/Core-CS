#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Reverse a Linked List | LC 206 | Easy
// Link: https://leetcode.com/problems/reverse-linked-list/

// Pattern:
// Iterative Pointer Reversal
// Recursive Linked List Reversal

// Confidence:
// Revised:

// Intuition:
//   Iteratively reverse each node's next pointer using three pointers.
//   Recursively reverse from the second node back to the first.

// Iterative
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
    ListNode* reverseList(ListNode* head) {
        if(!head || !head->next) return head;

        ListNode* curr = head;
        ListNode* prev = nullptr;

        while(curr){
            ListNode* front = curr->next;
            curr->next = prev;
            prev = curr;
            curr = front;
        }

        return prev;
    }
};

// Recursive
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if(!head || !head->next) return head;

        ListNode* newHead = reverseList(head->next);
        ListNode* front  = head->next;

        front->next = head;
        head->next  = nullptr;

        return newHead;
    }
};

// Approach:
//   1. (Iterative) Use 3 pointers: prev, curr, and front. Save next, reverse link, advance pointers.
//   2. (Recursive) Recursively reverse from head->next to end, get new head.
//   3. Let front = head->next, point front->next back to head.
//   4. Set head->next = nullptr to terminate the list.
//   5. Return newHead from every recursive call.

// Edge cases:
//   Empty list, single node, two nodes, long chain, already reversed

// TC: O(N)
// N => Number of nodes

// SC: O(1) Iterative
// O(N) Recursive (stack space)

// Mistakes:
//   Not saving the next pointer before reversing, causing loss of the rest of the list

// Variants:
// Reverse linked list II, reverse nodes in k-group, reverse a DLL, palindrome linked list

int main(){
    // Main Function placeholder for testing
    return 0;
}
