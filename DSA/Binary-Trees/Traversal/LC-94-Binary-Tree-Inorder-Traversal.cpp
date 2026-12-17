#include <iostream>
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

// Problem: Binary Tree Inorder Traversal | LC 94 | Easy
// Link: https://leetcode.com/problems/binary-tree-inorder-traversal/

// Pattern:
// Recursion
// Tree Traversal

// Confidence:
// Revised:

// Intuition:

class Solution {
private:
    void inOrderTraversal(TreeNode* root, vector<int>& ans){
        if(!root) return;

        inOrderTraversal(root->left, ans);
        ans.push_back(root->val);
        inOrderTraversal(root->right, ans);
    }

public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        inOrderTraversal(root, ans);

        return ans;
    }
};

// Approach:
//   1. Traverse the left subtree recursively.
//   2. Visit the current node by adding its value to the result.
//   3. Traverse the right subtree recursively.
//   4. The recursion naturally handles the inorder sequence.

// Edge cases:
//   Empty tree, single node, skewed tree

// TC: O(N)
// N => Number of nodes, each visited once

// SC: O(H)
// H => Height of the tree (recursive stack depth)

// Mistakes:
//   Confusing inorder with preorder or postorder traversal order

// Variants:
// Iterative inorder traversal, Morris traversal O(1) space

int main()
{
    // Main Function placeholder for testing
    return 0;
}
