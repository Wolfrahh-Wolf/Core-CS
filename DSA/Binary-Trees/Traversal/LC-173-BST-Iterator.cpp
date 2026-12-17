#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Search Tree Iterator | LC 173 | Medium
// Link: https://leetcode.com/problems/binary-search-tree-iterator/

// Pattern:
// Binary Search Tree (BST)
// Inorder Traversal
// Stack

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

class BSTIterator{
    stack<TreeNode*> myStack;

private:
    void pushAll(TreeNode* node){
        while(node){
            myStack.push(node);
            node = node->left;
        }
    }

public:
    BSTIterator(TreeNode* root){
        pushAll(root);
    }
    
    bool hasNext(){
        return !myStack.empty();
    }
    
    int next(){
        TreeNode* node = myStack.top();
        myStack.pop();
        pushAll(node->right);

        return node->val;
    }
};

// Approach:
//   1. Push all the left nodes starting from the root onto the stack.
//   2. For each next() call, pop the top node from the stack.
//   3. Push all the left nodes of the popped node's right subtree.
//   4. Repeat until the stack becomes empty.
//   5. hasNext() returns true if the stack is non-empty.

// Edge cases:
//   Empty tree, single node tree, tree with only right children, tree with only left children

// TC:
// Constructor: O(H)
// hasNext(): O(1)
// next(): O(1) Amortized

// H => Height of the Tree

// SC: O(H)
// H => Stack

// Mistakes:
//   Not pushing left nodes of the right subtree after popping

// Variants:
// BST iterator reverse, two sum BST iterator, validate BST iterator

int main(){
    return 0;
}
