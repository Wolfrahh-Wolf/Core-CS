#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Kth Smallest Element in a BST | LC 230 | Medium
// Link: https://leetcode.com/problems/kth-smallest-element-in-a-bst/

// Pattern:
// Binary Search Tree
// DFS
// Inorder Traversal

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
    int kThSmallest(TreeNode* root, int k, int& curr){
        if(!root) return -1;

        int left =  kThSmallest(root->left, k, curr);
        if(left != -1) return left;

        if(++curr == k) return root->val;

        int right = kThSmallest(root->right, k, curr);
        if(right != -1) return right;

        return -1;
    }

public:
    int kthSmallest(TreeNode* root, int k) {
        int curr = 0;
        return kThSmallest(root, k, curr);
    }
};

// NOTE: For kThlargest use Reverse Order Traversal 
//       Reverse Order => Right -> Root -> Left

// Approach:
//   1. Perform inorder traversal which visits BST nodes in sorted order
//   2. Maintain a counter that increments on each node visit
//   3. Return the current node value when counter reaches k
//   4. Propagate the found value up through recursive calls

// Edge cases:
//   k == 1 => returns the leftmost node value (smallest element)

// TC: O(N)
// N => Worst case visits all nodes when k equals total node count

// SC: O(H)
// H => Height of the tree for recursive stack depth

// Mistakes:
//   

// Variants:
// Use iterative inorder traversal with explicit stack for O(1) extra space

int main(){
    
    return 0;
}
