#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find the Length of the Linked List | TUF | Easy
// Link: https://www.naukri.com/code360/problems/find-length-of-linked-list

// Pattern:
// Single Pass LL Traversal

// Confidence:
// Revised:

// Intuition:
//   Traverse the list from head to tail, counting nodes. If the list
//   is empty, return 0. Otherwise, start count at 1 for the head node.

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
public:
    int getLength(ListNode* head) {
        if(!head) return 0;

        int cnt = 1;
        ListNode* temp = head;

        while(temp->next){
            cnt++;
            temp = temp->next;
        }

        return cnt;
    }
};

// Approach:
//   1. Handle the edge case of an empty list (return 0).
//   2. Initialize count to 1 for the head node.
//   3. Traverse using a temp pointer, incrementing count for each node.
//   4. Stop when temp->next is null (reached the tail).
//   5. Return the count.

// Edge cases:
//   Empty list, single node, two nodes, long chain, cycle in list (not expected per problem)

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space

// Mistakes:
//   Starting count at 0 when head exists, which would undercount by 1
//   Not handling the empty list case

// Variants:
// Length of cycle in linked list, find middle of linked list, check if linked list is palindrome

int main(){
    // Main Function placeholder for testing
    return 0;
}
