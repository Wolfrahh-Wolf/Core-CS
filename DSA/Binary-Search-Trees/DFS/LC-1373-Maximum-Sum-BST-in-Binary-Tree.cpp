#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Sum BST in Binary Tree | LC 1373 | Hard
// Link: https://leetcode.com/problems/maximum-sum-bst-in-binary-tree/

// Pattern:
// Binary Tree
// Binary Search Tree
// Postorder Traversal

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

class NodeValue{
public:
    int minNode;
    int maxNode;
    int sum;

    NodeValue(int minNode, int maxNode, int sum){
        this->minNode = minNode;
        this->maxNode = maxNode;
        this->sum = sum;
    }
};

class Solution{
private:
    int maxBSTSum = 0;

    NodeValue maxSumBSTHelper(TreeNode* root){
        if(!root) return NodeValue(INT_MAX, INT_MIN, 0);

        NodeValue left  = maxSumBSTHelper(root->left);
        NodeValue right = maxSumBSTHelper(root->right);

        if(left.maxNode < root->val && root->val < right.minNode){
            int currSum = left.sum + right.sum + root->val;

            maxBSTSum = max(maxBSTSum, currSum);

            return NodeValue(
                min(root->val, left.minNode),
                max(root->val, right.maxNode),
                currSum
            );
        }

        return NodeValue(INT_MIN, INT_MAX, 0);
    }

public:
    int maxSumBST(TreeNode* root){
        maxSumBSTHelper(root);

        return maxBSTSum;
    }
};

// Approach:
//   1. Traverse the tree in postorder visiting children before parent
//   2. Collect min, max, and sum from both left and right subtrees
//   3. If current subtree satisfies BST property, update max BST sum
//   4. Mark invalid subtrees with sentinel values to propagate up

// Edge cases:
//   empty tree => returns 0 (no BST exists)

// TC: O(N)
// N => Each node visited exactly once in postorder traversal

// SC: O(H)
// H => Height of the tree for recursive stack depth

// Mistakes:
//   

// Variants:
// Use Morris traversal for O(1) space postorder traversal

int main(){
    
    return 0;
}
