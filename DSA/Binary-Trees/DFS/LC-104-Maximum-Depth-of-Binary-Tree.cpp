#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Depth of Binary Tree | LC 104 | Easy
// Link: https://leetcode.com/problems/maximum-depth-of-binary-tree/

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

class Solution{
public:
    int maxDepth(TreeNode* root){
        if(!root) return 0;

        int leftDepth  = maxDepth(root->left);
        int rightDepth = maxDepth(root->right);

        return 1 + max(leftDepth, rightDepth);
    }
};

// Approach:
//   1. If the root is null, return 0 as the depth.
//   2. Recursively compute the maximum depth of the left subtree.
//   3. Recursively compute the maximum depth of the right subtree.
//   4. Return 1 plus the maximum of the two subtree depths.

// Edge cases:
//   Empty tree, single node tree, skewed left tree, skewed right tree

// TC: O(N)
// N => Number of nodes, each node visited once

// SC: O(H)
// H => Height of the tree for recursive stack

// Mistakes:
//   Not handling the null root case first

// Variants:
// Minimum depth of binary tree, diameter of binary tree, balanced binary tree check

int main(){
    return 0;
}
