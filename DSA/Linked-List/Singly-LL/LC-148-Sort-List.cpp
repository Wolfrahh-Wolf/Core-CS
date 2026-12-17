#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sort List | LC 148 | Medium
// Link: https://leetcode.com/problems/sort-list/

// Pattern:
// Merge Sort on Linked List
// Slow & Fast Pointer + Merge

// Confidence:
// Revised:

// Intuition:
//   Use merge sort adapted for linked lists. Split the list using
//   slow-fast pointers, recursively sort both halves, then merge
//   the sorted halves using a dummy node.

struct ListNode {
    int val;
    ListNode *next;

    // Constructors
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
private:
    ListNode* findMiddleNode(ListNode* head) {
        if(!head|| !head->next) return head;

        ListNode* slowPtr = head;
        ListNode* fastPtr = head->next;

        while(fastPtr && fastPtr->next){
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next->next;
        }

        return slowPtr;
    }

    ListNode* mergeTwoSortedSinglyList(ListNode* list1, ListNode* list2){
        ListNode dummyNode(-1);
        ListNode* temp = &dummyNode;

        while(list1 && list2){
            if(list1->val <= list2->val){
                temp->next = list1;
                list1 = list1->next;
            }
            else{
                temp->next = list2;
                list2 = list2->next;
            }

            temp = temp->next;
        }

        temp->next = list1 ? list1 : list2;

        return dummyNode.next;
    }

public:
    ListNode* sortList(ListNode* head) {
        if(!head || !head->next) return head;

        ListNode* middle = findMiddleNode(head);

        ListNode* right = middle->next;
        middle->next = nullptr;
        ListNode* left = head;

        left = sortList(left);
        right = sortList(right);

        return mergeTwoSortedSinglyList(left, right);
    }
};

// Approach:
//   1. Base case: if list has 0 or 1 node, return it (already sorted).
//   2. Split: Use slow-fast pointers to find the middle and cut into left and right halves.
//   3. Recurse: Recursively sort both halves.
//   4. Merge: Merge the two sorted halves using a dummy node and linear merge.

// Edge cases:
//   Empty list, single node, already sorted, reverse sorted, all same values, two nodes

// TC: O(N log N)
// N => Number of nodes, each level merges N nodes over log N levels

// SC: O(log N)
// Recursion stack depth for merge sort on linked list

// Mistakes:
//   Not setting middle->next to nullptr, which would cause the left half to include the right half nodes

// Variants:
// Sort array using merge sort, sort a linked list in O(1) space, merge k sorted lists

int main(){
    // Main Function placeholder for testing
    return 0;
}
