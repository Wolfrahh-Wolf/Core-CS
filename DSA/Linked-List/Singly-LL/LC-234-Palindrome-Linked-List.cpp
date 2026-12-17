#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Palindrome Linked List | LC 234 | Easy
// Link: https://leetcode.com/problems/palindrome-linked-list/

// Pattern:
// Slow-Fast Pointer
// Reverse Second Half

// Confidence:
// Revised:

// Intuition:
//   Find the middle using slow-fast pointers, reverse the second half,
//   then compare both halves node by node. Restore the original list
//   by reversing the second half back before returning.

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
    ListNode* findMiddleNode(ListNode* head){
        ListNode* slowPtr = head;
        ListNode* fastPtr = head;

        while(fastPtr && fastPtr->next ){
            slowPtr = slowPtr->next;
            fastPtr = fastPtr->next->next;
        }

        return slowPtr;
    }

    ListNode* reverseList(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = nullptr;

        while(curr){
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        return prev;
    }

public:
    bool isPalindrome(ListNode* head) {
        ListNode* firstHalf = head;
        ListNode* originalSecondHalf = reverseList(findMiddleNode(head));
        ListNode* secondHalf = originalSecondHalf;

        while(firstHalf && secondHalf ){
            if(firstHalf->val != secondHalf->val){
                originalSecondHalf = reverseList(originalSecondHalf);
                return false;
            }

            firstHalf = firstHalf->next;
            secondHalf = secondHalf->next;
        }

        originalSecondHalf = reverseList(originalSecondHalf);

        return true;
    }
};

// Approach:
//   1. Find the middle of the list using slow-fast pointers (1 step and 2 steps).
//   2. Reverse the second half starting from the middle node.
//   3. Traverse both halves simultaneously, comparing values.
//   4. If mismatch found, restore the reversed second half and return false.
//   5. Restore the list and return true if all nodes match.

// Edge cases:
//   Empty list, single node, two nodes same/different, even length, odd length, all same values

// TC: O(N)
// N => Number of nodes, each node visited at most twice

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not restoring the reversed second half before returning, corrupting the original list

// Variants:
// Linked list palindrome check without modification, find first half of LL, detect palindrome in stream

int main(){
    // Main Function placeholder for testing
    return 0;
}
