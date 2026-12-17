#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Construct Binary Search Tree from Preorder Traversal | LC 1008 | Medium
// Link: https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/

// Pattern:
// Binary Search Tree
// Preorder Traversal
// Recursion

// Confidence:
// Revised:

// Intuition:
//   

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
    TreeNode* buildBST(vector<int>& preorder, int& idx, int upperBound){
        if(idx == preorder.size() || preorder[idx] > upperBound) return nullptr;

        TreeNode* node = new TreeNode(preorder[idx++]);

        node->left  = buildBST(preorder, idx, node->val);
        node->right = buildBST(preorder, idx, upperBound);

        return node;
    }
    
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int idx = 0;
        return buildBST(preorder, idx, INT_MAX);
    }
};

// Approach:
//   1. Traverse the preorder array using a reference index
//   2. Create a node if the current value is within the valid upper bound
//   3. Recursively construct the left subtree with current node value as new bound
//   4. Recursively construct the right subtree using the existing upper bound

// Edge cases:
//   empty preorder array => returns nullptr immediately

// TC: O(N)
// N => Each element visited once in the preorder traversal

// SC: O(H)
// H => Height of the tree for recursive stack depth

// Mistakes:
//   

// Variants:
// Use a stack-based iterative approach to avoid recursion overhead

int main(){
    
    return 0;
}
