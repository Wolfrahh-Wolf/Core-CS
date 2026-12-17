#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Recover Binary Search Tree | LC 99 | Hard
// Link: https://leetcode.com/problems/recover-binary-search-tree/

// Pattern:
// Binary Search Tree
// Inorder Traversal
// Stack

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

class BSTIterator{
    stack<TreeNode*> st;

private:
    void pushAll(TreeNode* temp){
        while(temp){
            st.push(temp);
            temp = temp->left;
        }
    }

public:
    BSTIterator(TreeNode* root){
        pushAll(root);
    }
    
    bool hasNext(){
        return !st.empty();
    }
    
    TreeNode* next(){
        TreeNode* temp = st.top();
        st.pop();
        pushAll(temp->right);

        return temp;
    }
};

class Solution{
private:
    TreeNode* first  = nullptr;
    TreeNode* middle = nullptr;
    TreeNode* last   = nullptr; 

public:
    void recoverTree(TreeNode* root) {
        BSTIterator it(root);

        TreeNode* prev = nullptr;


        while(it.hasNext()){
            TreeNode* curr = it.next();

            if(prev && prev->val > curr->val){
                if(!first){
                    first  = prev;
                    middle = curr;
                }
                else{
                    last = curr;
                }
            }

            prev = curr;
        }

        if(first && last) swap(first->val, last->val); 
        else if(first && middle) swap(first->val, middle->val);
    }
};

// Approach:
//   1. Traverse the BST in inorder using an iterator for sorted order
//   2. Identify the first violation where previous node exceeds current
//   3. Store first and middle nodes during the first violation
//   4. Store last node if a second violation occurs; swap appropriate values

// Edge cases:
//   adjacent nodes swapped => only one violation, swap first with middle

// TC: O(N)
// N => Each node visited exactly once during inorder traversal

// SC: O(H)
// H => Height of the tree for iterator stack depth

// Mistakes:
//   

// Variants:
// Use Morris traversal for O(1) extra space inorder traversal

int main(){
    
    return 0;
}
