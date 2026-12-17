#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Tree Preorder Traversal | LC 144 | Easy
// Link: https://leetcode.com/problems/binary-tree-preorder-traversal/

// Pattern:
// Recursion (Pre-Order Tree Traversal)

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
private:
    void preOrderTraversal(TreeNode* node, vector<int>& ans){
        if(!node){
            return;
        }

        ans.push_back(node->val);
        preOrderTraversal(node->left, ans);
        preOrderTraversal(node->right, ans);
    }

public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> ans;
        preOrderTraversal(root, ans);
        return ans;
    }
};

// Approach:
//   1. Use recursion to perform preorder traversal of the binary tree.
//   2. Visit the current node first, then recursively traverse the left subtree.
//   3. Then recursively traverse the right subtree.
//   4. Store node values in the result vector during traversal.

// Edge cases:
//   Empty tree, single node tree, skewed tree, complete tree

// TC: O(N)
// N => Number of nodes in the tree

// SC: O(H)
// H => Height of the tree (recursive stack)

// Mistakes:
//   Incorrectly ordering the traversal steps

// Variants:
// Binary tree inorder traversal, binary tree postorder traversal, Morris traversal

int main(){
    return 0;
}
