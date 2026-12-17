#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Tree Level Order Traversal | LC 102 | Medium
// Link: https://leetcode.com/problems/binary-tree-level-order-traversal/

// Pattern:
// Breadth First Search (BFS)
// Level Order Traversal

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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;

        if(!root) return ans;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int size = q.size();
            vector<int> level;

            for(int i = 0; i < size; i++){
                TreeNode* node = q.front();
                q.pop();

                level.push_back(node->val);

                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }

            ans.push_back(level);
        }

        return ans;
    }
};

// Approach:
//   1. Use a queue to perform level-order traversal of the binary tree.
//   2. For each level, process all nodes currently in the queue.
//   3. Store values of nodes level-wise in a temporary vector.
//   4. Push left and right children of each node into the queue.
//   5. Add each level's vector to the final answer.

// Edge cases:
//   Empty tree, single node tree, skewed tree, complete tree

// TC: O(N)
// N => Number of nodes in the tree

// SC: O(N)
// N => Queue storage in worst case

// Mistakes:
//   Not capturing the queue size at the start of each level

// Variants:
// Binary tree zigzag level order, binary tree right side view, binary tree bottom view

int main(){
    return 0;
}
