#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Validate Binary Search Tree | LC 98 | Medium
// Link: https://leetcode.com/problems/validate-binary-search-tree/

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
    bool isValid_BST(TreeNode* root, long min, long max){
        if(!root) return true;

        if(root->val <= min || root->val >= max) return false;

        return isValid_BST(root->left,  min, root->val) &&
               isValid_BST(root->right, root->val, max);
    }

public:
    bool isValidBST(TreeNode* root){
        return isValid_BST(root, LONG_MIN, LONG_MAX);
    }
};

// Approach:
//   1. Traverse the tree recursively maintaining valid min and max bounds
//   2. Each node must be strictly greater than its min bound and less than max bound
//   3. Return false immediately if the current node violates the range
//   4. Recursively validate left subtree with updated max, right with updated min

// Edge cases:
//   empty tree => considered valid, returns true

// TC: O(N)
// N => Each node visited exactly once during validation

// SC: O(H)
// H => Height of the tree for recursive stack depth

// Mistakes:
//   

// Variants:
// Use iterative inorder traversal to validate sorted order

int main(){
    
    return 0;
}