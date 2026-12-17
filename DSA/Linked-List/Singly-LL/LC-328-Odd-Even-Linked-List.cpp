#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Odd Even Linked List | LC 328 | Medium
// Link: https://leetcode.com/problems/odd-even-linked-list/

// Pattern:
// Odd-Even Position Separation

// Confidence:
// Revised:

// Intuition:
//   Separate the list into odd-indexed and even-indexed nodes by
//   rewiring pointers. Keep a reference to the first even node,
//   then connect the odd tail to the even head.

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
    ListNode* oddEvenList(ListNode* head) {
        if(!head || !head->next) return head;

        ListNode* odd = head;
        ListNode* even = head->next;
        ListNode* firstEven = even;

        while(even && even->next){
            odd->next = odd->next->next;
            odd = odd->next;
            even->next = even->next->next;
            even = even->next;
        }

        odd->next = firstEven;

        return head;
    }
};

// Approach:
//   1. Initialize odd at head, even at head->next, and save firstEven.
//   2. Rewire odd pointers to skip to the next odd node.
//   3. Rewire even pointers to skip to the next even node.
//   4. Connect the odd tail to the first even node.
//   5. Return the original head.

// Edge cases:
//   Empty list, single node, two nodes, even number of nodes, odd number of nodes, all same values

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not saving the first even node before rewiring, which would lose the even list

// Variants:
// Group nodes by value, partition linked list, reorder linked list, separate positive and negative nodes

int main(){
    // Main Function placeholder for testing
    return 0;
}
