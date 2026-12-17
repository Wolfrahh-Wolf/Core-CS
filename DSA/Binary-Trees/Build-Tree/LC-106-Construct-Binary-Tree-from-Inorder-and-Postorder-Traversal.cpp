#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Construct Binary Tree from Inorder and Postorder Traversal | LC 106 | Medium
// Link: https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/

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

class Solution{
private:
    TreeNode* buildSubTree(vector<int>& postorder, int postStart, int postEnd, 
                           vector<int>& inorder,  int inStart,  int inEnd,
                           unordered_map<int, int>& inMap){

        if(postStart > postEnd || inStart > inEnd) return nullptr;

        TreeNode* root = new TreeNode(postorder[postEnd]);

        int inRoot = inMap[postorder[postEnd]];
        int numsLeft = inRoot - inStart;

        root->left  = buildSubTree(postorder, postStart, postStart + numsLeft - 1, 
                                  inorder, inStart, inRoot - 1, inMap);

        root->right = buildSubTree(postorder, postStart + numsLeft, postEnd - 1,
                                  inorder, inRoot + 1, inEnd, inMap);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder){
        unordered_map<int, int> inMap;

        for(int i = 0; i < inorder.size(); i++){
            inMap[inorder[i]] = i;
        }

        TreeNode* root = buildSubTree(postorder, 0, postorder.size() - 1,
                                      inorder,   0, inorder.size() - 1, inMap);


        return root; 
    }
};

// Approach:
//   1. The last element of the current postorder range represents the root.
//   2. Locate the root in the inorder traversal using a hash map to divide the tree into left and right subtrees.
//   3. Recursively construct the left subtree by passing the corresponding postorder and inorder ranges.
//   4. Recursively construct the right subtree with the remaining postorder and inorder ranges.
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
// Construct from inorder and preorder, construct from preorder and level order

int main(){
    return 0;
}
