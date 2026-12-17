#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Balanced Binary Tree | LC 110 | Easy
// Link: https://leetcode.com/problems/balanced-binary-tree/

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
private:
    int dfsHeight(TreeNode *root){
        if(!root) return 0;

        int leftHeight  = dfsHeight(root->left);
        if(leftHeight == -1) return -1;

        int rightHeight = dfsHeight(root->right);
        if(rightHeight == -1) return -1;

        if(abs(leftHeight - rightHeight) > 1) return -1;

        return 1 + max(leftHeight, rightHeight);
    }

public:
    bool isBalanced(TreeNode *root){
        return dfsHeight(root) != -1;
    }
};

// Approach:
//   1. Use a helper function that returns the height of a subtree.
//   2. If either subtree is unbalanced, immediately return -1 to propagate upwards.
//   3. If the height difference between left and right subtrees exceeds 1, return -1.
//   4. Otherwise, return the height of the current subtree.
//   5. The tree is balanced if the final returned height is not -1.

// Edge cases:
//   Empty tree, single node tree, skewed tree, perfectly balanced tree

// TC: O(N)
// N => Number of nodes, each node visited once

// SC: O(H)
// H => Height of the tree for recursive stack

// Mistakes:
//   Computing height separately for each node leads to O(N^2) complexity

// Variants:
// Height of binary tree, diameter of binary tree, validate BST

int main(){
    return 0;
}
