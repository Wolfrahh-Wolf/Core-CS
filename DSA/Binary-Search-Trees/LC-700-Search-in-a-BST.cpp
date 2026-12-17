#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Search in a BST | LC 700 | Easy
// Link: https://leetcode.com/problems/search-in-a-binary-search-tree/

// Pattern:
// Binary Search Tree (BST)
// Iterative Search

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
    TreeNode* searchBST(TreeNode* root, int val) {
        TreeNode* temp = root;

        while(temp){
            if(val == temp->val) return temp;

            if(val > temp->val) temp = temp->right;
            else temp = temp->left;
        }

        return nullptr;
    }
};

// Approach:
//   1. Start from the root node and compare with the target value.
//   2. If the target equals the current node value, return the node.
//   3. If the target is greater, move to the right child.
//   4. If the target is smaller, move to the left child.
//   5. Return nullptr if the tree is exhausted without finding the value.

// Edge cases:
//   Empty tree, target not in tree, target is root, target is leaf

// TC: O(H)
// H => Height of the tree

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling empty tree case at the start

// Variants:
// Insert into BST, delete from BST, closest value in BST

int main(){
    // Main Function placeholder for testing
    return 0;
}
