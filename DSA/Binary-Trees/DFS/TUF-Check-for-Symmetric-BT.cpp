#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Check for Symmetric Binary Tree | TUF | Medium
// Link: https://www.naukri.com/code360/problems/check-for-symmetric-binary-tree_920552

// Pattern:
// Depth First Search (DFS)
// Recursion

// Confidence:
// Revised:

// Intuition:

struct TreeNode {
    int data;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : data(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : data(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : data(x), left(left), right(right) {}
};

class Solution{
private:
    bool symmetry(TreeNode* left, TreeNode* right){
        if(!left && !right) return true;

        if(!left || !right) return false;

        if(left->data != right->data) return false;

        return symmetry(left->left, right->right) &&
               symmetry(left->right, right->left);
    }

public:
    bool isSymmetric(TreeNode* root){
        if(!root) return true;

        return symmetry(root->left, root->right);
    }
};

// Approach:
//   1. Compare the left and right subtrees simultaneously using a helper function.
//   2. At every step, both nodes must exist and have the same data value.
//   3. Recursively compare the left child of the left subtree with the right child of the right subtree.
//   4. Also compare the right child of the left subtree with the left child of the right subtree.
//   5. If all corresponding mirrored pairs satisfy the conditions, the tree is symmetric.

// Edge cases:
//   Empty tree, single node, tree with only left children, tree with only right children

// TC: O(N)
// N => Number of nodes, each node visited once

// SC: O(H)
// H => Height of the tree for recursive stack

// Mistakes:
//   Not checking that both nodes exist before comparing data values

// Variants:
// Symmetric tree LC 101, mirror of binary tree, check if tree is its own mirror

int main(){
    return 0;
}
