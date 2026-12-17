#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Delete Node in a BST | LC 450 | Medium
// Link: https://leetcode.com/problems/delete-node-in-a-bst/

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

class Solution{
private:
    TreeNode* getMax(TreeNode* root){
        if(!root) return nullptr;

        TreeNode* temp = root;

        while(temp->right) temp = temp->right;

        return temp;
    }

public:
    TreeNode* deleteNode(TreeNode* root, int key){
        if(!root) return root;

        if(key < root->val) root->left = deleteNode(root->left, key);
        else if(key > root->val) root->right = deleteNode(root->right, key);
        else{
            if(!root->left && !root->right){
                delete root;
                return nullptr;
            }
            else if(!root->left){
                TreeNode* temp = root;
                root = root->right;
                delete temp;
            }
            else if(!root->right){
                TreeNode* temp = root;
                root = root->left;
                delete temp;
            }
            else{
                TreeNode* temp = getMax(root->left);
                root->val = temp->val;
                root->left = deleteNode(root->left, temp->val);
            }
        }

        return root;
    }
};

// Approach:
//   1. Traverse BST recursively to locate the node matching the key
//   2. For leaf node, simply delete and return nullptr
//   3. For one-child node, replace with its child and delete current
//   4. For two-child node, replace with in-order predecessor max of left subtree

// Edge cases:
//   key not found => returns original root unchanged

// TC: O(H)
// H => Height of the tree; each level does constant work

// SC: O(H)
// H => Height of the tree for recursive stack depth

// Mistakes:
//   

// Variants:
// Use in-order successor instead of predecessor for replacement strategy

int main(){
    
    return 0;
}
