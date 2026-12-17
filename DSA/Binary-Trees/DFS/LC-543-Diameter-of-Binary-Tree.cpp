#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Diameter of Binary Tree | LC 543 | Easy
// Link: https://leetcode.com/problems/diameter-of-binary-tree/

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

class Solution{
private:
    int dfsDiameter(TreeNode* root, int &diameter){
        if(!root) return 0;
    
        int leftHeight  = dfsDiameter(root->left, diameter);
        int rightHeight = dfsDiameter(root->right, diameter);

        diameter = max(diameter, leftHeight + rightHeight);

        return 1 + max(leftHeight, rightHeight);
    }

public:
    int diameterOfBinaryTree(TreeNode* root){
        int diameter = 0;

        dfsDiameter(root, diameter);

        return diameter;
    }
};

// Approach:
//   1. Use a helper function that computes the height of each subtree recursively.
//   2. At every node, the longest path passing through it equals left height plus right height.
//   3. Update the maximum diameter found so far at each node during the height computation.
//   4. Return the height of the current subtree to the parent node.
//   5. After traversing all nodes, the diameter variable holds the maximum path length.

// Edge cases:
//   Single node tree, skewed tree, complete tree, empty tree

// TC: O(N)
// N => Number of nodes, each node visited once

// SC: O(H)
// H => Height of the tree for recursive stack

// Mistakes:
//   Computing height separately for each node which leads to O(N^2) complexity

// Variants:
// Height of binary tree, longest path with same value, diameter of N-ary tree

int main(){
    return 0;
}
