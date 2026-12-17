#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Binary Tree ZigZag Level Order Traversal | LC 103 | Medium
// Link: https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/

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
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root){
        vector<vector<int>> ans;

        if(!root) return ans;

        queue<TreeNode*> q;
        q.push(root);

        bool leftToRight = true;

        while(!q.empty()){
            int size = q.size();

            vector<int> level(size);

            for(int i = 0; i < size; i++){
                TreeNode* node = q.front();
                q.pop();

                int idx = leftToRight ? i : (size - 1 - i);

                level[idx] = node->val;

                if(node->left)  q.push(node->left);
                if(node->right) q.push(node->right);
            }

            leftToRight = !leftToRight;

            ans.push_back(level);
        }

        return ans;
    }
};

// Approach:
//   1. Perform a level order traversal using a queue.
//   2. For every level, create a vector to store the node values.
//   3. If traversing from left to right, insert values from the beginning.
//   4. Otherwise, insert them from the end by computing the appropriate index.
//   5. Toggle the traversal direction after processing each level and append to the answer.

// Edge cases:
//   Empty tree, single node tree, skewed tree, complete tree

// TC: O(N)
// N => Number of nodes

// SC: O(N)
// N => Queue plus Result Storage

// Mistakes:
//   Not properly toggling the direction flag after each level

// Variants:
// Binary tree level order traversal, binary tree bottom view, wave form traversal

int main(){
    return 0;
}
