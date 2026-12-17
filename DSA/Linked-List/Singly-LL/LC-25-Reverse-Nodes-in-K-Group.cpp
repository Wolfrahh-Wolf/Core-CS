#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Reverse Nodes in k-Group | LC 25 | Hard
// Link: https://leetcode.com/problems/reverse-nodes-in-k-group/

// Pattern:
// Linked List + Iterative Reversal
// Group-wise Reversal

// Confidence:
// Revised:

// Intuition:
//   Process the linked list in groups of K nodes. For each group,
//   find the K-th node, reverse the group, and reconnect it with
//   the previous and next parts. If fewer than K nodes remain,
//   leave them as-is.

// Definition of special linked list:
struct ListNode {
public:
    int data;
    ListNode *next;

    // Constructors
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};

class Solution {
private:
    ListNode* getKthNode(ListNode* curr, int k){
        while(curr && k > 0){
            curr = curr->next;
            k--;
        }

        return curr;
    }

public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0);
        dummy.next = head;

        ListNode* groupPrev = &dummy;

        while(true){
            ListNode* kthNode = getKthNode(groupPrev, k);
            if(!kthNode) break;

            ListNode* groupNext = kthNode->next;

            ListNode* prev = groupNext;
            ListNode* curr = groupPrev->next;

            for(int i = 0; i < k; i++){
                ListNode* temp = curr->next;
                curr->next = prev;
                prev = curr;
                curr = temp;
            }

            ListNode* temp = groupPrev->next;
            groupPrev->next = kthNode;
            groupPrev = temp;
        }

        return dummy.next;
    }
};

// Approach:
//   1. Use a dummy node pointing to head to simplify edge cases.
//   2. Find the K-th node from the current group start.
//   3. If fewer than K nodes remain, stop and return the result.
//   4. Reverse the current group in-place using standard linked list reversal.
//   5. Reconnect the reversed group with previous and next parts. Advance and repeat.

// Edge cases:
//   K equals 1, K greater than list length, list length equals K, list length is multiple of K, empty list

// TC: O(N)
// N => Number of nodes, each node visited a constant number of times

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not properly reconnecting the reversed group, which would break the list structure

// Variants:
// Reverse linked list in pairs, reverse every alternate K nodes, reverse sublist between indices

int main(){
    // Main Function placeholder for testing
    return 0;
}
