#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Linked List Node Template | LC 001 | Easy
// Link: https://leetcode.com/problems/linked-list-components/

// Pattern:
// Linked List
// Node Definition

// Confidence:
// Revised:

// Intuition:

struct ListNode {
public:
    int data;
    ListNode *next;

    // Constructors
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};



int main()
{
    // Main Function placeholder for testing
    return 0;
}
