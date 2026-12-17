#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Flattening of LL | TUF | Medium
// Link: https://www.naukri.com/code360/problems/flatten-a-linked-list

// Pattern:
// Recursive Post-order Flattening + Merge

// Confidence:
// Revised:

// Intuition:
//   Recursively flatten the tail first (post-order traversal), then
//   merge the current head with the already-flattened tail by
//   comparing node values and linking via child pointers.

// Definition of special linked list:
struct ListNode{
    int val;
    ListNode *next;
    ListNode *child;

    ListNode(){
        val = 0;
        next = NULL;
        child = NULL;
    }

    ListNode(int data1){
        val = data1;
        next = NULL;
        child = NULL;
    }

    ListNode(int data1, ListNode *next1, ListNode* next2){
        val = data1;
        next = next1;
        child = next1;
    }
};

class Solution{
private:
    ListNode* mergeList(ListNode* list1, ListNode* list2){
        ListNode dummy(-1);
        ListNode* newList = &dummy;

        while(list1 && list2){
            if(list1->val < list2->val){
                newList->child = list1;
                newList = list1;
                list1 = list1->child;
            }
            else{
                newList->child = list2;
                newList = list2;
                list2 = list2->child;
            }
        }

        if(list1) newList->child = list1;
        else newList->child = list2;

        return dummy.child;
    }

public:
    ListNode* flattenLinkedList(ListNode* &head) {
        if(!head || !head->next) return head;

        ListNode* mergeHead = flattenLinkedList(head->next);
        head =  mergeList(head, mergeHead);

        return head;
    }
};

// Approach:
//   1. Recursively flatten the tail list (post-order traversal).
//   2. Merge the current head with the already-flattened tail using mergeList.
//   3. mergeList creates a sorted chain by comparing node values and linking via child pointers.
//   4. Return the flattened head.

// Edge cases:
//   Empty list, single node, single level (no children), all same values, strictly increasing child values

// TC: O(N log N)
// N => Total number of nodes, merge cost at each recursion level

// SC: O(H)
// H => Recursion depth (max tree depth)

// Mistakes:
//   Not handling the recursive base case, which could cause infinite recursion on cycles

// Variants:
// Merge k sorted lists, flatten a binary tree, merge sorted arrays, heap merge

int main(){
    // Main Function placeholder for testing
    return 0;
}
