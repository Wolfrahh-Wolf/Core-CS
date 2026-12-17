#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Tree Right Side View | LC 199 | Medium
// Link: https://leetcode.com/problems/binary-tree-right-side-view/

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

class Solution{
private:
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

public:
    vector<int> rightSideView(TreeNode* root){
        vector<int> ans;

        vector<vector<int>> levelOrd = levelOrder(root);

        for(auto level : levelOrd){
            ans.push_back(level.back());
        }

        return ans;
    }
};

// Approach:
//   1. Perform a level order traversal of the binary tree.
//   2. For every level, the last node represents the node visible from the right side.
//   3. Collect the last node from each level and return the resulting sequence.

// Edge cases:
//   Empty tree, single node tree, skewed left tree, skewed right tree

// TC: O(N)
// N => Number of nodes

// SC: O(N)
// N => Queue plus Level Order Storage

// Mistakes:
//   Not collecting the last node of each level correctly

// Variants:
// Binary tree left side view, binary tree bottom view, binary tree top view

int main(){
    return 0;
}
