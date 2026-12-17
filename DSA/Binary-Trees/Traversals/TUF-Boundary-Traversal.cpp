#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Boundary Traversal of Binary Tree | TUF | Medium
// Link: https://www.naukri.com/code360/problems/boundary-traversal_920529

// Pattern:
// Tree Traversal
// Depth First Search (DFS)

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
    bool isLeaf(TreeNode* root){
        return !root->left && !root->right;
    }

    void addLeftBoundary(TreeNode* root, vector<int> &ans){
        TreeNode* curr = root->left;

        while(curr){
            if(!isLeaf(curr)) ans.push_back(curr->data);

            if(curr->left) curr = curr->left;
            else curr = curr->right;
        }
    }

    void addRightBoundary(TreeNode* root, vector<int> &ans){
        TreeNode* curr = root->right;

        vector<int> temp;

        while(curr){
            if(!isLeaf(curr)) temp.push_back(curr->data);

            if(curr->right) curr = curr->right;
            else curr = curr->left;
        }

        for(int i = temp.size() - 1; i >= 0; i--){
            ans.push_back(temp[i]);
        }
    }

    void addLeaves(TreeNode* root, vector<int> &ans){
        if(isLeaf(root)){
            ans.push_back(root->data);
            return;
        }

        if(root->left)  addLeaves(root->left,  ans);
        if(root->right) addLeaves(root->right, ans);
    }

public:
    vector<int> boundary(TreeNode* root){
        vector<int> ans;

        if(!root) return ans;

        if(!isLeaf(root)) ans.push_back(root->data);

        addLeftBoundary(root, ans);
        addLeaves(root, ans);
        addRightBoundary(root, ans);

        return ans;
    }
};

// Approach:
//   1. Traverse the boundary of the tree in anti-clockwise order.
//   2. First, add the root if it is not a leaf.
//   3. Then, traverse the left boundary while excluding leaf nodes.
//   4. Next, collect all leaf nodes using a DFS traversal from left to right.
//   5. Finally, traverse the right boundary while excluding leaf nodes, store temporarily, and append in reverse order.

// Edge cases:
//   Empty tree, single node tree, skewed tree, tree with only leaves

// TC: O(N)
// N => Number of nodes

// SC: O(H)
// H => Height of the tree (recursive stack) plus O(H) temporary storage for right boundary

// Mistakes:
//   Including leaf nodes in left/right boundary traversal which causes duplicates

// Variants:
// Reverse level order traversal, spiral level order traversal, diagonal traversal

int main(){
    return 0;
}
