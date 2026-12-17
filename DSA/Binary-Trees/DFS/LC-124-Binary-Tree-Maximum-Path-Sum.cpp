#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Tree Maximum Path Sum | LC 124 | Hard
// Link: https://leetcode.com/problems/binary-tree-maximum-path-sum/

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
    int findMaxpathSum(TreeNode* root, int &maxi){
        if(!root) return 0;

        int leftMaxPath  = max(0, findMaxpathSum(root->left, maxi));
        int rightMaxPath = max(0, findMaxpathSum(root->right, maxi));

        maxi = max(maxi, leftMaxPath + rightMaxPath + root->val);

        return root->val + max(leftMaxPath, rightMaxPath);
    }

public:
    int maxPathSum(TreeNode* root){
        int maxi = INT_MIN;

        findMaxpathSum(root, maxi);

        return maxi;
    }
};	

// Approach:
//   1. Use a helper function that computes the maximum path sum extendable upward from a node.
//   2. Ignore negative path sums by treating them as zero since they reduce the total.
//   3. At every node, compute the maximum path passing through it: node value plus left and right contributions.
//   4. Update the global maximum path sum with this value at each node.
//   5. Return the maximum extendable path: node value plus the maximum of left or right contribution.

// Edge cases:
//   All negative values, single node tree, tree with negative paths, tree with all positive values

// TC: O(N)
// N => Number of nodes, each node visited once

// SC: O(H)
// H => Height of the tree for recursive stack

// Mistakes:
//   Not treating negative contributions as zero which would reduce the path sum incorrectly

// Variants:
// Longest increasing path in tree, maximum sum path in graph, path sum with constraints

int main(){
    return 0;
}
