#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Tree Preorder Traversal (Morris) | LC 144 | Easy
// Link: https://leetcode.com/problems/binary-tree-preorder-traversal/

// Pattern:
// Threaded Binary Tree
// Morris Traversal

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
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> ans;

       if(!root) return ans;

       TreeNode* curr = root; 

        while(curr){
            if(!curr->left){
                ans.push_back(curr->val);
                curr = curr->right;
            }
            else{
                TreeNode* prev = curr->left;
                while(prev->right && prev->right != curr){
                    prev = prev->right;
                }

                if(prev->right == nullptr){
                    prev->right = curr;
                    ans.push_back(curr->val);
                    curr = curr->left;
                }
                else{
                    prev->right = nullptr;
                    curr = curr->right;
                }
            }
        }

        return ans;
    }
};

// Approach:
//   1. Traverse the tree iteratively without using recursion or an explicit stack.
//   2. If the current node has no left child, visit it and move to its right child.
//   3. Otherwise, find its preorder predecessor (rightmost node in left subtree).
//   4. If the predecessor has no thread, visit the current node, create a temporary thread, and move left.
//   5. If the thread already exists, remove it and move to the right subtree.

// Edge cases:
//   Empty tree, tree with no left children, tree with all left children, single node

// TC: O(N)
// N => Number of nodes, each edge visited at most twice

// SC: O(1)
// In-place traversal with no extra space

// Mistakes:
//   Not correctly finding the predecessor or failing to remove threads

// Variants:
// Morris traversal inorder, Morris traversal postorder, flatten binary tree to linked list

int main(){
    return 0;
}
