#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Rotate List | LC 61 | Medium
// Link: https://leetcode.com/problems/rotate-list/

// Pattern:
// Circular Linked List + Offset Break

// Confidence:
// Revised:

// Intuition:
//   Connect the tail to the head to form a circle. Reduce k using
//   modulo length to avoid unnecessary full rotations. Find the new
//   tail at position (length - k), then break the circle there.

// Definition of special linked list:
struct ListNode {
public:
    int val;
    ListNode *next;

    // Constructors
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next || k == 0)
            return head;

        int length = 1;

        ListNode* tail = head;

        while(tail->next){
            tail = tail->next;
            length++;
        }

        tail->next = head;

        ListNode* newTail = head;
        k = k % length;
        int stepsToNewTail = length - k;

        for(int i = 1; i < stepsToNewTail; i++){
            newTail = newTail->next;
        }

        ListNode* newHead = newTail->next;
        newTail->next = nullptr;

        return newHead;
    }
};

// Approach:
//   1. Handle edge cases: empty list, single node, or k == 0.
//   2. Traverse to find the length and tail node.
//   3. Connect tail to head to form a circular linked list.
//   4. Reduce k using modulo length to avoid unnecessary rotations.
//   5. Find the new tail at (length - k) steps, break the circle, and return new head.

// Edge cases:
//   Empty list, single node, k equals 0, k greater than length, k is multiple of length, k equals length - 1

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not reducing k with modulo length, which causes unnecessary full rotations for large k
//   Not handling the edge case where k is a multiple of length

// Variants:
// Rotate array by k positions, rotate linked list left, find middle of linked list, circular buffer

int main(){
    // Main Function placeholder for testing
    return 0;
}
