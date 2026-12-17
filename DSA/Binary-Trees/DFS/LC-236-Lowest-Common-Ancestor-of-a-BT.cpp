#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Lowest Common Ancestor of a Binary Tree | LC 236 | Medium
// Link: https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/

// Pattern:
// Recursion
// Depth First Search (DFS)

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

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q){
        if(!root || root == p || root == q) return root;

        TreeNode* left  = lowestCommonAncestor(root->left,  p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        if(left && right) return root;  
        if(left)  return left;
        if(right) return right;

        return nullptr;
    }
};

// Approach:
//   1. If the current node matches either target node p or q, return it immediately.
//   2. Recursively search for both targets in the left and right subtrees.
//   3. If both recursive calls return a non-null node, the current node is the LCA.
//   4. If only one subtree returns a non-null result, propagate it upward.
//   5. If neither subtree contains a target, return null.

// Edge cases:
//   One node is ancestor of the other, both nodes at same level, tree with only two nodes

// TC: O(N)
// N => Number of nodes, each node visited once

// SC: O(H)
// H => Height of the tree for recursive stack

// Mistakes:
//   Not returning the current node when it matches p or q

// Variants:
// LCA in BST, LCA in binary tree with parent pointers, Kth ancestor of nodes

int main(){
    return 0;
}
