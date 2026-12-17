#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Lowest Common Ancestor of a BST | LC 235 | Easy
// Link: https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/

// Pattern:
// Binary Search Tree
// Lowest Common Ancestor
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
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q){
        if(!root) return root;

        if(root->val < p->val && root->val < q->val) 
            return lowestCommonAncestor(root->right, p, q);

        if(root->val > p->val && root->val > q->val)
            return lowestCommonAncestor(root->left,  p, q);

        return root; // (root->val == p || root->val == q)
    }
};

// Approach:
//   1. Traverse the BST recursively comparing node values with p and q
//   2. If both p and q are smaller than current, move to left subtree
//   3. If both p and q are greater than current, move to right subtree
//   4. Otherwise, current node is the split point and thus the LCA

// Edge cases:
//   one node is ancestor of other => returns the ancestor node directly

// TC: O(H)
// H => Height of the tree; single path traversal from root

// SC: O(H)
// H => Height of the tree for recursive stack depth

// Mistakes:
//   

// Variants:
// Use iterative approach to eliminate recursion stack overhead

int main(){
    
    return 0;
}
