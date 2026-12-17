#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Children Sum Property in Binary Tree | TUF | Medium
// Link: https://www.naukri.com/code360/problems/children-sum-property-in-binary-tree_920549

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

class Solution {
public:
    bool checkChildrenSum(TreeNode* root){
        if(!root) return true;

        if(!root->left && !root->right) return true;

        int left  = root->left  ? root->left->val  : 0;
        int right = root->right ? root->right->val : 0;
        int sum   = left + right;

        if(root->val != sum) return false;

        return checkChildrenSum(root->left) &&
               checkChildrenSum(root->right);
    }
};

// Approach:
//   1. If the node is null or a leaf, the property holds trivially.
//   2. For internal nodes, compute the sum of child values (treating missing children as 0).
//   3. If the node value does not equal the sum of its children, return false.
//   4. Recursively check the property for both left and right subtrees.
//   5. Return true only if the property holds for the entire tree.

// Edge cases:
//   Empty tree, single node tree, tree with missing children, tree violating the property

// TC: O(N)
// N => Number of nodes, each node visited once

// SC: O(H)
// H => Height of the tree for recursive stack

// Mistakes:
//   Not treating missing children as having value 0 in the sum calculation

// Variants:
// Transform tree to sum of children, validate BST property, tree property checking

int main(){
    return 0;
}
