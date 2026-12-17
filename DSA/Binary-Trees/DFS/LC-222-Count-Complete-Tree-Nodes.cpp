#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Complete Tree Nodes | LC 222 | Easy
// Link: https://leetcode.com/problems/count-complete-tree-nodes/

// Pattern:
// Depth First Search (DFS)
// Recursion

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
    void inorder(TreeNode* root, int& cnt){
        if(!root) return;

        cnt++;

        inorder(root->left, cnt);
        inorder(root->right, cnt);
    }
public:
    int countNodes(TreeNode* root) { 
        if(!root) return 0;

        int cnt = 0;

        inorder(root, cnt);

        return cnt;
    }
};

// Approach:
//   1. Traverse every node of the binary tree using DFS (inorder traversal).
//   2. Increment the count for each visited node.
//   3. After the complete traversal, return the total count.
//   4. This general solution works for any binary tree.
//   5. A better O(log^2 N) solution exists specifically for complete binary trees.

// Edge cases:
//   Empty tree, single node, complete tree, nearly complete tree

// TC: O(N)
// N => Number of nodes, each node visited once

// SC: O(H)
// H => Height of the tree for recursive stack

// Mistakes:
//   Not leveraging the complete tree property for an optimized solution

// Variants:
// Find Kth node in complete tree, count nodes in BST, minimum depth of binary tree

int main(){
    return 0;
}
