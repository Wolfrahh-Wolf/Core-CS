#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Vertical Order Traversal of a Binary Tree | LC 987 | Hard
// Link: https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/

// Pattern:
// Breadth First Search (BFS)
// Sorting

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
    vector<vector<int>> verticalTraversal(TreeNode* root){
        vector<vector<int>> ans;

        if(!root) return ans;

        // Vertical -> Level -> Min Heap of Node Values
        // nodesMap[x][y] = Min Heap of all node values
        // x -> Vertical (Column), y -> Level (Row)

        map<int, map<int, priority_queue<int, vector<int>, greater<int>>>> nodesMap;

        queue<pair<TreeNode*, pair<int, int>>> q;
        q.push({root, {0, 0}});

        while(!q.empty()){
            auto curr = q.front();
            q.pop();

            TreeNode* node = curr.first;

            int x = curr.second.first;
            int y = curr.second.second;

            nodesMap[x][y].push(node->val);

            if(node->left)  q.push({node->left,  {x - 1, y + 1}});
            if(node->right) q.push({node->right, {x + 1, y + 1}});
        }

        for(auto &vertical : nodesMap){
            vector<int> col;

            for(auto &level : vertical.second){
                while(!level.second.empty()){
                    col.push_back(level.second.top());
                    level.second.pop();
                }
            }

            ans.push_back(col);
        }

        return ans;
    }
};

// Approach:
//   1. Perform a level order traversal while assigning each node its vertical (x) and level (y) coordinates.
//   2. Store nodes in a nested map where: Vertical -> Level -> Min Heap of node values.
//   3. The maps automatically maintain the required vertical and level ordering.
//   4. The min heap sorts nodes having the same position by value.
//   5. Traverse the nested map and collect nodes column by column to construct the result.

// Edge cases:
//   Empty tree, single node tree, tree with nodes at same position, skewed tree

// TC: O(N log N)
// N => Number of nodes

// SC: O(N)
// N => Queue plus Nested Maps plus Min Heaps

// Mistakes:
//   Not using a min heap for same-position nodes which affects ordering

// Variants:
// Top view of binary tree, bottom view of binary tree, vertical sum of binary tree

int main(){
    return 0;
}
