#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Add One to a Number Represented by LL | TUF | Medium
// Link: https://www.naukri.com/code360/problems/add-one-to-a-number-represented-by-linked-list

// Pattern:
// Post-order Recursive Digit Addition

// Confidence:
// Revised:

// Intuition:
//   Use post-order traversal to reach the least significant digit
//   (tail) first. Recursively propagate the carry from right to
//   left. If a carry remains after processing the head, create a
//   new head node with value 1.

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
private:
    void addOneRecursive(ListNode *head, int &carry){
        if(head->next){
            addOneRecursive(head->next, carry);
        }

        if(carry){
            if(head->val + carry > 9){
                head->val = 0;
                carry = 1;
            }
            else{
                head->val += carry;
                carry = 0;
            }
        }
        else return;
    }

public:
    ListNode *addOne(ListNode *head) {
        if(!head) return nullptr;

        int carry = 1;

        addOneRecursive(head, carry);

        if(carry){
            ListNode *newHead = new ListNode(1, head);
            return newHead;
        }

        return head;
    }
};

// Approach:
//   1. Initialize carry to 1 (adding one to the number).
//   2. Recurse to the tail using post-order traversal.
//   3. For each node on the way back, add the carry and propagate if sum exceeds 9.
//   4. If carry remains after the head, create a new head node with value 1.
//   5. Return the (potentially new) head.

// Edge cases:
//   All 9s (e.g., 999 + 1 = 1000), single digit, no carry propagation needed, trailing 9s, empty list

// TC: O(N)
// N => Number of nodes

// SC: O(N)
// Recursion stack depth

// Mistakes:
//   Not handling the carry overflow that creates a new most significant digit
//   Not passing carry by reference, which would prevent propagation

// Variants:
// Add two numbers represented by linked lists, multiply by constant, increment array of digits

int main(){
    // Main Function placeholder for testing
    return 0;
}
