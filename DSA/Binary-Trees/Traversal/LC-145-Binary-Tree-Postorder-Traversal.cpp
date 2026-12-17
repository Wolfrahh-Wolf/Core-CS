#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Tree Postorder Traversal | LC 145 | Easy
// Link: https://leetcode.com/problems/binary-tree-postorder-traversal/

// Pattern:
// Recursion: Postorder (Tree Traversal)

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
    void postOrderTraversal(TreeNode* root, vector<int>& ans){
        if(!root) return;

        postOrderTraversal(root->left, ans);
        postOrderTraversal(root->right, ans);
        ans.push_back(root->val);
    }
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ans;
        postOrderTraversal(root, ans);

        return ans;
    }
};

// Approach:
//   1. Use recursion to perform postorder traversal of the binary tree.
//   2. Traverse the left subtree first, then the right subtree.
//   3. Finally, visit the current node and add its value to the result.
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
// Binary tree preorder traversal, binary tree inorder traversal, Morris traversal

int main(){
    return 0;
}
