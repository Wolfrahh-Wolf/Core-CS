#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find Pairs With Given Sum in Doubly LinkedList | TUF | Easy
// Link: https://www.naukri.com/code360/problems/find-pairs-with-given-sum-in-a-doubly-linked-list

// Pattern:
// Two Pointers
// Sorted Doubly Linked List

// Confidence:
// Revised:

// Intuition:
//   Initialize low at head and high at tail of the sorted DLL.
//   Use two pointers to find pairs with the given sum: move low
//   right when the sum is too small, move high left when too large.

class ListNode {
public:
    int val;
    ListNode* next;
    ListNode* prev;

    ListNode(int value) : val(value), next(nullptr), prev(nullptr) {}

    ~ListNode() {
        delete next;
    }
};

class Solution {
public:
    vector<vector<int>> findPairsWithGivenSum(ListNode* head, int target) {
        vector<vector<int>> ans;

        if(!head || !head->next) return ans;

        ListNode* low  = head;
        ListNode* high = head;

        while(high->next) high = high->next;

        while(low && high && low != high && low->val < high->val) {
            int sum = low->val + high->val;

            if(sum == target) {
                ans.push_back({low->val, high->val});
                low = low->next;
                high = high->prev;
            }
            else if(sum < target) low = low->next;
            else high = high->prev;
        }

        return ans;
    }
};

// Approach:
//   1. Initialize low at head and high at tail of the sorted DLL.
//   2. While low and high don't cross and low's value is less than high's:
//      - If sum equals target, record the pair and move both pointers inward.
//      - If sum is less than target, move low forward to increase the sum.
//      - If sum is greater than target, move high backward to decrease the sum.
//   3. Return the list of pairs.

// Edge cases:
//   Empty list, single node, no pairs exist, all pairs exist, target is even with middle element

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not checking low != high and low->val < high->val, which could cause duplicate or reverse pairs

// Variants:
// Two sum in sorted array, 3Sum, 4Sum, closest pair sum

int main(){
    // Main Function placeholder for testing
    return 0;
}
