#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Search in Linked List | TUF | Easy
// Link: https://www.naukri.com/code360/problems/search-in-a-singly-linked-list

// Pattern:
// Linear Search Traversal

// Confidence:
// Revised:

// Intuition:
//   Traverse the linked list from head to tail, checking each node's
//   value. Return true if the key is found, false otherwise.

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
public:
    bool searchKey(ListNode* head, int key) {
        if(head->val == key) return true;
        ListNode* temp = head;

        while(temp->next){
            if(temp->val == key) return true;
            temp = temp->next;
        }

        if(temp->val == key) return true;

        return false;
    }
};

// Approach:
//   1. Check if the head node contains the key.
//   2. Traverse from head to the second-to-last node using temp->next.
//   3. Check each node's value against the key.
//   4. After the loop, check the tail node separately.
//   5. Return true if found, false if traversal completes without finding the key.

// Edge cases:
//   Single node list, key at head, key at tail, key not present, empty list (undefined per problem), long chain

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking the tail node after the while loop, which misses the key if it is at the last node
//   Not handling the single node case before the loop

// Variants:
// Search in sorted linked list, search in linked list with duplicates, find nth node from end

int main(){
    // Main Function placeholder for testing
    return 0;
}
