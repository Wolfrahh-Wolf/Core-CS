#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Print All Root to Leaf Paths in Binary Tree | TUF | Medium
// Link: https://www.naukri.com/code360/problems/print-all-root-to-leaf-path-in-a-binary-tree_920519

// Pattern:
// Depth First Search (DFS)
// Backtracking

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

class Solution{
private:
    void dfsAllPath(TreeNode* root, vector<vector<int>>& ans, vector<int>& path){
        if(!root) return;

        path.push_back(root->data);

        if(!root->left && !root->right) ans.push_back(path);
        else{
            dfsAllPath(root->left,  ans, path);
            dfsAllPath(root->right, ans, path);
        }

        path.pop_back();
    }

public:
    vector<vector<int>> allRootToLeaf(TreeNode* root){
        vector<vector<int>> ans;
        vector<int> path;

        dfsAllPath(root, ans, path);

        return ans;
    }
};

// Approach:
//   1. Traverse the tree recursively while maintaining the current root-to-node path.
//   2. Add the current node to the path before visiting its children.
//   3. If a leaf node is reached, store a copy of the current path in the answer.
//   4. Continue exploring left and right subtrees for non-leaf nodes.
//   5. Backtrack by removing the current node from the path before returning to the parent.

// Edge cases:
//   Empty tree, single node tree, skewed tree, complete tree

// TC: O(N^2)
// N => Number of nodes, each path can be O(N) long and there can be O(N) paths

// SC: O(H)
// H => Height of the tree for recursive stack plus current path storage

// Mistakes:
//   Not making a copy of the path before adding to answer which causes all paths to reference the same vector

// Variants:
// Sum of all root to leaf paths, lexicographically smallest root to leaf, all root to leaf strings

int main(){
    return 0;
}
