#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Construct Binary Tree from Inorder and Preorder Traversal | LC 105 | Medium
// Link: https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/

// Pattern:
// Recursion
// Divide and Conquer
// Hashing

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
private:
    TreeNode* buildSubTree(vector<int>& preorder, int preStart, int preEnd, 
                           vector<int>& inorder,  int inStart,  int inEnd, unordered_map<int, int>& inMap){

        if(preStart > preEnd || inStart > inEnd) return nullptr;

        TreeNode* root = new TreeNode(preorder[preStart]);

        int inRoot = inMap[preorder[preStart]];
        int numsLeft = inRoot - inStart;

        root->left  = buildSubTree(preorder, preStart + 1, preStart + numsLeft,
                                  inorder, inStart, inRoot - 1, inMap);

        root->right = buildSubTree(preorder, preStart + numsLeft + 1, preEnd,
                                  inorder, inRoot + 1, inEnd, inMap);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder){
        unordered_map<int, int> inMap;

        for(int i = 0; i < inorder.size(); i++){
            inMap[inorder[i]] = i;
        }

        TreeNode* root = buildSubTree(preorder, 0, preorder.size() - 1, 
                                      inorder,  0, inorder.size() - 1, inMap);


        return root; 
    }    
};

// Approach:
//   1. The first element of the current preorder range represents the root of the subtree.
//   2. Locate the root in the inorder traversal using a hash map to determine left and right subtree boundaries.
//   3. Recursively construct the left subtree by passing the corresponding preorder and inorder ranges.
//   4. Recursively construct the right subtree with the remaining preorder and inorder ranges.
//   5. Return the constructed root node after both subtrees are built.

// Edge cases:
//   Empty arrays, single element arrays, skewed trees, duplicate values not allowed

// TC: O(N)
// N => Number of nodes, each node processed once with hash map lookup

// SC: O(N)
// N => Hash map for inorder index lookup plus recursive stack

// Mistakes:
//   Incorrectly calculating the number of elements in the left subtree

// Variants:
// Construct from inorder and postorder, construct from preorder and level order

int main(){
    return 0;
}
