#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Merge K Sorted Lists | LC 23 | Hard
// Link: https://leetcode.com/problems/merge-k-sorted-lists/

// Pattern:
// Divide and Conquer
// Linked List Merge

// Confidence:
// Revised:

// Intuition:
//   Merge K sorted lists in pairs using a divide-and-conquer
//   strategy. Start with a gap of 1 and merge adjacent lists,
//   doubling the gap each pass until all lists are merged.

struct ListNode {
    int val;
    ListNode *next;

    // Constructors
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution{
private:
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

public:
    ListNode* mergeKLists(vector<ListNode*>& lists){
        int n = lists.size();
        if(!n) return nullptr;

        int gap = 1;

        while(gap < n){
            for(int i = 0; i < n; i += (2 * gap)){
                if(i + gap < n){
                    lists[i] = mergeTwoLists(lists[i], lists[i + gap]);
                }
            }

            gap *= 2;
        }

        return lists[0];
    }
};

// Approach:
//   1. Handle edge case: if no lists, return null.
//   2. Initialize gap to 1 and merge adjacent list pairs.
//   3. After each pass, double the gap to merge larger groups.
//   4. Continue until all lists are merged into a single sorted list.
//   5. Return the first element, which is the merged head.

// Edge cases:
//   Empty input, single list, all empty lists, lists with different lengths, all lists same

// TC: O(N log K)
// N => Total nodes across all lists, K => Number of lists, log K => Merge levels

// SC: O(1)
// Constant extra space (modifying input array in-place)

// Mistakes:
//   Not handling the edge case where the input list is empty, which would cause index out of bounds

// Variants:
// Merge two sorted lists, use min-heap for O(N log K), merge k sorted arrays, priority queue merge

int main(){
    // Main Function placeholder for testing
    return 0;
}
