#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Intersection of Two Linked Lists | LC 160 | Easy
// Link: https://leetcode.com/problems/intersection-of-two-linked-lists/

// Pattern:
// Two-Pointer Race
// Length Equalization

// Confidence:
// Revised:

// Intuition:
//   Two pointers traverse their respective lists. When a pointer
//   reaches the end, it jumps to the other list's head. After both
//   travel N + M steps, they either meet at the intersection or
//   both reach null simultaneously.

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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if(!headA || !headB) return nullptr;

        ListNode* tempHeadA = headA;
        ListNode* tempHeadB = headB;

        while(tempHeadA != tempHeadB){
            tempHeadA = tempHeadA->next;
            tempHeadB = tempHeadB->next;

            if(tempHeadA == tempHeadB) return tempHeadA;

            if(!tempHeadA) tempHeadA = headB;
            if(!tempHeadB) tempHeadB = headA;
        }

        return tempHeadA;
    }
};

// Approach:
//   1. Initialize two pointers at the heads of both lists.
//   2. Move both pointers one step at a time.
//   3. When a pointer reaches the end of its list, redirect it to the head of the other list.
//   4. If they meet, return the meeting node (intersection).
//   5. If both reach null simultaneously, return null (no intersection).

// Edge cases:
//   No intersection, single node intersection, intersection at head, lists of different lengths, one empty list

// TC: O(N + M)
// N => Length of list A, M => Length of list B

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling the case where both pointers reach null simultaneously

// Variants:
// Find duplicate number, find the starting point of a cycle, merge two sorted lists

int main(){
    // Main Function placeholder for testing
    return 0;
}
