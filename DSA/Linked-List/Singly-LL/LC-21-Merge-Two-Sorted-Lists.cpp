#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Merge Two Sorted Lists | LC 21 | Easy
// Link: https://leetcode.com/problems/merge-two-sorted-lists/

// Pattern:
// Iterative Merge
// Linked List

// Confidence:
// Revised:

// Intuition:
//   Use a dummy node to simplify list construction. Compare current
//   nodes of both sorted lists and attach the smaller one to the
//   merged list. Advance the corresponding pointer. When one list
//   is exhausted, attach the remaining nodes.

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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2){
        ListNode dummy(-1);
        ListNode* temp = &dummy;

        while(list1 && list2){
            if(list1->val <= list2->val){
                temp->next = list1;
                list1 = list1->next;
                temp = temp->next;
            }
            else{
                temp->next = list2;
                list2 = list2->next;
                temp = temp->next;
            }
        }

        if(list1) temp->next = list1;
        if(list2) temp->next = list2;

        return dummy.next;
    }
};

// Approach:
//   1. Create a dummy node to simplify list construction.
//   2. Compare current nodes of both sorted lists and attach the smaller one.
//   3. Advance the corresponding pointer and repeat.
//   4. When one list is exhausted, attach the remaining nodes of the other.
//   5. Return dummy.next as the merged list head.

// Edge cases:
//   Both lists empty, one list empty, one list shorter than other, lists with same values, single element lists

// TC: O(N + M)
// N => Length of list1, M => Length of list2

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling the case where one list is shorter and remaining nodes need to be attached

// Variants:
// Merge k sorted lists, merge sorted array, merge two sorted DLLs, merge in alternating fashion

int main(){
    // Main Function placeholder for testing
    return 0;
}
