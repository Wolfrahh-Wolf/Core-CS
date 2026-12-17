#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Tree Inorder Traversal | LC 94 | Easy
// Link: https://leetcode.com/problems/binary-tree-inorder-traversal/

// Pattern:
// Morris Traversal
// Threaded Binary Tree

// Confidence:
// Revised:

// Intuition:

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

// Morris Inorder Traversal placeholder.
// See Traversal/LC-94-Binary-Tree-Inorder-Traversal.cpp for full implementation.

int main(){
    return 0;
}
