#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Flatten Binary Tree to Linked List | LC 114 | Medium
// Link: https://leetcode.com/problems/flatten-binary-tree-to-linked-list/

// Pattern:
// Morris Traversal
// Pointer Manipulation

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
    void flatten(TreeNode* root){
        TreeNode* curr = root;

        while(curr){
            if(curr->left){
                TreeNode* leftSubTree = curr->left;

                while(leftSubTree->right){
                    leftSubTree = leftSubTree->right;
                }

                leftSubTree->right = curr->right;
                curr->right = curr->left;
                curr->left  = nullptr;
                
                curr = curr -> right;
            }
            else curr = curr->right;
        }
    }
};

// Approach:
//   1. Traverse the tree iteratively using a current pointer starting from root.
//   2. For every node with a left child, find the rightmost node of the left subtree.
//   3. Connect the rightmost node to the original right subtree.
//   4. Move the entire left subtree to the right and set the left child to null.
//   5. Continue traversing through the right child until the entire tree is flattened.

// Edge cases:
//   Empty tree, tree with only right children, tree with only left children, single node

// TC: O(N)
// N => Number of nodes, each node visited a constant number of times

// SC: O(1)
// In-place transformation with no extra space

// Mistakes:
//   Not finding the rightmost node of the left subtree before reassigning pointers

// Variants:
// Morris traversal inorder, Morris traversal preorder, flatten to circular doubly linked list

int main(){
    return 0;
}
