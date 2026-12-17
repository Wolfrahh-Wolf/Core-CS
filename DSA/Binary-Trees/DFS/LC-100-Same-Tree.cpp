#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Same Tree | LC 100 | Easy
// Link: https://leetcode.com/problems/same-tree/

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
    bool isSameTree(TreeNode* p, TreeNode* q){
        if(!p && !q) return true;

        if(!p || !q) return false;

        if(p->val != q->val) return false;

        return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
    }
};

// Approach:
//   1. If both nodes are null, the trees are identical at this point.
//   2. If only one node is null or their values differ, the trees are not identical.
//   3. Recursively compare the left subtrees and the right subtrees.
//   4. Return true only if both subtrees are identical.

// Edge cases:
//   Both trees empty, single node trees, different structures, same values different structure

// TC: O(N)
// N => Number of nodes, each node visited once

// SC: O(H)
// H => Height of the tree for recursive stack

// Mistakes:
//   Not checking both null condition first before comparing values

// Variants:
// Symmetric tree, mirror of binary tree, same tree II

int main(){
    return 0;
}
