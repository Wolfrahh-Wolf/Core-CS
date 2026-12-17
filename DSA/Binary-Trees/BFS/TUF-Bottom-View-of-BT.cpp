#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Bottom View of Binary Tree | TUF | Medium
// Link: https://www.naukri.com/code360/problems/bottom-view-of-binary-tree_630472

// Pattern:
// Breadth First Search (BFS)
// Level Order Traversal

// Confidence:
// Revised:

// Intuition:

struct TreeNode {
    int data;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : data(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : data(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : data(x), left(left), right(right) {}
};

class Solution {
  public:
    vector <int> bottomView(TreeNode *root){
        vector<int> ans;

        if(!root) return ans;

        map<int, int> mpp;
        queue<pair<TreeNode*, int>> q;

        q.push({root, 0});

        while(!q.empty()){
            auto it = q.front(); 
            q.pop();

            TreeNode* node = it.first;
            int line = it.second;

            mpp[line] = node->data;

            if(node->left)  q.push({node->left,  line - 1});
            if(node->right) q.push({node->right, line + 1});
        }

        for(auto it : mpp){
            ans.push_back(it.second);
        }

        return ans;
    }
};

// Approach:
//   1. Perform a level order traversal while tracking the vertical line (column) of each node.
//   2. Update the node value for every vertical line encountered in a map.
//   3. Since BFS visits nodes level by level, deeper nodes overwrite previous ones.
//   4. This ensures the bottommost node is stored for each vertical line.
//   5. Traverse the map from leftmost to rightmost and collect the stored node values.

// Edge cases:
//   Single node tree, skewed left, skewed right, empty tree, complete binary tree

// TC: O(N log N)
// N => Number of nodes
// log N => Map operations for each node

// SC: O(N)
// N => Queue and map storage

// Mistakes:
//   Using a unordered map instead of ordered map which would lose vertical line ordering

// Variants:
// Top view of binary tree, left view, right view, vertical order traversal

int main(){
    return 0;
}
