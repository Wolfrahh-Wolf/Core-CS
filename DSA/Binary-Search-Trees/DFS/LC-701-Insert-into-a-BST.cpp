#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Insert into a BST | LC 701 | Medium
// Link: https://leetcode.com/problems/insert-into-a-binary-search-tree/

// Pattern:
// Binary Search Tree
// DFS
// Recursion

// Confidence:
// Revised:

// Intuition:
//   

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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(!root) return new TreeNode(val);

        if(val < root->val) root->left = insertIntoBST(root->left, val);
        else if(val > root->val) root->right = insertIntoBST(root->right, val);

        return root;
    }
};

// Approach:
//   1. If root is null, create a new node with the given value
//   2. If value is less than root, recurse into left subtree
//   3. If value is greater than root, recurse into right subtree
//   4. Return the updated root after insertion completes

// Edge cases:
//   empty tree => new node becomes the root

// TC: O(H)
// H => Height of the tree; single path from root to insertion point

// SC: O(H)
// H => Height of the tree for recursive stack depth

// Mistakes:
//   

// Variants:
// Use iterative approach with pointer manipulation to avoid recursion

int main(){
    
    return 0;
}
