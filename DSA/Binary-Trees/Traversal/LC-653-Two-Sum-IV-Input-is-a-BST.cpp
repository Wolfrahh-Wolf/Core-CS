#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Two Sum IV - Input is a BST | LC 653 | Easy
// Link: https://leetcode.com/problems/two-sum-iv-input-is-a-bst/

// Pattern:
// Binary Search Tree (BST)
// Inorder Traversal
// Reverse Inorder Traversal
// Two Pointers
// Stack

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

class BSTIterator{
    stack<TreeNode*> st;
    bool reversed;

private:
    void pushAll(TreeNode* node){
        while(node){
            st.push(node);
            node = (reversed) ? node->right : node->left;
        }
    }

public:
    BSTIterator(TreeNode* root, bool isReverse){
        this->reversed = isReverse;
        pushAll(root);
    }
    
    bool hasNext(){
        return !st.empty();
    }
    
    int next(){
        TreeNode* temp = st.top();
        st.pop();
        if(!reversed) pushAll(temp->right);
        else pushAll(temp->left);

        return temp->val;
    }
};

class Solution{	
public:
    bool findTarget(TreeNode* root, int k){
        if(!root) return false;

        BSTIterator l(root, false);
        BSTIterator r(root, true);

        int low  = l.next();
        int high = r.next();

        while(low < high){
            int sum = low + high;

            if(sum == k) return true;
            else if(sum < k) low = l.next();
            else high = r.next();
        }
        
        return false;
    }
};

// Approach:
//   1. Initialize two BST iterators for forward and reverse inorder traversal.
//   2. The forward iterator produces the next smallest element.
//   3. The reverse iterator produces the next largest element.
//   4. Compare the sum of both values with the target k.
//   5. Move the appropriate iterator until the pointers meet or a pair is found.

// Edge cases:
//   Empty tree, single node tree, no valid pair, pair exists at root

// TC: O(N)
// N => Number of nodes in the tree

// SC: O(H)
// H => Height of the Tree (Iterator Stack)

// Mistakes:
//   Not properly initializing the iterators with correct direction flags

// Variants:
// Kth smallest element in BST, Kth largest element in BST, find pair with given difference

int main(){
    return 0;
}
