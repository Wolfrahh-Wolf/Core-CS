#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sort a Linked List of 0s, 1s and 2s | TUF | Medium
// Link: https://www.naukri.com/code360/problems/sort-linked-list-of-0s-1s-and-2s

// Pattern:
// Dutch National Flag Algorithm
// Three-Way Partitioning

// Confidence:
// Revised:

// Intuition:
//   Partition the list into three separate chains for 0s, 1s, and
//   2s using dummy head nodes. Relink them in order: 0-list, then
//   1-list, then 2-list. Handle the case where a category is empty.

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
    ListNode* sortList(ListNode* &head) {
        if(!head || !head->next) return head;

        ListNode* temp = head;

        ListNode dummy0(-1);
        ListNode* zero = &dummy0;

        ListNode dummy1(-1);
        ListNode* one = &dummy1;

        ListNode dummy2(-1);
        ListNode* two = &dummy2;

        while(temp){
            if(temp->data == 0){
                zero->next = temp;
                zero = zero->next;
            }
            else if(temp->data == 1){
                one->next = temp;
                one = one->next;
            }
            else{
                two->next = temp;
                two = two->next;
            }

            temp = temp->next;
        }

        zero->next = dummy1.next ? dummy1.next : dummy2.next;
        one->next = dummy2.next;
        two->next = nullptr;

        return dummy0.next;
    }
};

// Approach:
//   1. Handle edge cases: 0 or 1 node, already sorted.
//   2. Create three dummy heads for 0, 1, and 2 lists.
//   3. Traverse the original list, appending each node to the appropriate chain.
//   4. Relink: 0-list -> (1-list if exists, else 2-list) -> 2-list.
//   5. Terminate the last list with nullptr and return the head of the 0-list.

// Edge cases:
//   All 0s, all 1s, all 2s, missing one category, single node, two nodes, alternating values

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space (dummy nodes only)

// Mistakes:
//   Not handling the case where the 1-list is empty, which would incorrectly link 0-list to nothing
//   Not terminating the 2-list with nullptr, causing a cycle or garbage at the end

// Variants:
// Dutch national flag array, sort colors, partition linked list, three-way quicksort

int main(){
    // Main Function placeholder for testing
    return 0;
}
