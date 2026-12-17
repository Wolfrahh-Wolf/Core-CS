#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Add Two Numbers | LC 2 | Medium
// Link: https://leetcode.com/problems/add-two-numbers/

// Pattern:
// Digit-by-Digit Addition
// Carry Propagation

// Confidence:
// Revised:

// Intuition:
//   Traverse both lists simultaneously, adding corresponding digits
//   along with any carry from the previous position. Create new nodes
//   for each digit of the result. Continue until both lists and the
//   carry are exhausted.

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
    ListNode* addTwoNumbers(ListNode* &linkedList1, ListNode* &linkedList2) {
        ListNode dummy(-1);
        ListNode* temp = &dummy;
        ListNode* l1 = linkedList1;
        ListNode* l2 = linkedList2;
        int carry = 0;

        while(l1 || l2 || carry){
            int sum = carry;

            if(l1){
                sum += l1->val;
                l1 = l1->next;
            }

            if(l2){
                sum += l2->val;
                l2 = l2->next;
            }

            carry = sum / 10;
            temp->next = new ListNode(sum % 10);
            temp = temp->next;
        }

        return dummy.next;
    }
};

// Approach:
//   1. Initialize a dummy node, carry tracker, and traversal pointers.
//   2. For each position, sum the carry plus current digits from both lists (if they exist).
//   3. Create a new node with digit = sum % 10, update carry = sum / 10.
//   4. Continue until both lists are exhausted and no carry remains.
//   5. Return dummy.next as the result list head.

// Edge cases:
//   Different length lists, carry at last digit, both lists single digit, one list empty, carry propagates through all digits

// TC: O(max(N,M))
// N => Length of list1, M => Length of list2, where N and M are the number of digits

// SC: O(max(N,M))
// Output list length is at most max(N,M) + 1

// Mistakes:
//   Not including carry in the loop condition, which would miss the final carry digit
//   Forgetting to handle lists of different lengths

// Variants:
// Add two numbers in a linked list (reverse order), multiply large numbers, add binary strings, decimal addition

int main(){
    // Main Function placeholder for testing
    return 0;
}
