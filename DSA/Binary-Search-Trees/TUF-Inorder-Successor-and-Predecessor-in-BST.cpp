#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Inorder Successor and Predecessor in BST | TUF | Medium
// Link: https://www.naukri.com/code360/problems/inorder-successor-and-predecessor-in-bst_630467

// Pattern:
// Binary Search Tree (BST)
// Iterative Traversal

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
public:
    vector<int> succPredBST(TreeNode* root, int key){
        TreeNode* pred =  nullptr;
        TreeNode* succ = nullptr;
        TreeNode* curr = root;

        while(curr){
            if(key < curr->data){
                succ = curr;
                curr = curr->left;
            }

            else if(key > curr->data){
                pred = curr;
                curr = curr->right;
            }

            else{
                if(curr->left){
                    TreeNode* temp = curr->left; 

                    while(temp->right) temp = temp->right;
                    pred = temp;
                }
                if(curr->right){
                    TreeNode* temp = curr->right; 

                    while(temp->left) temp = temp->left;
                    succ = temp;
                }
                break;
            }
        }

        int predVal = pred ? pred->data : -1;
        int succVal = succ ? succ->data : -1;

        return {predVal, succVal};
    }
};

// Approach:
//   1. Traverse the BST to locate the given key while maintaining potential predecessor and successor.
//   2. If the key is smaller than current, the current node is a candidate for successor.
//   3. If the key is larger than current, the current node is a candidate for predecessor.
//   4. If the key is found, predecessor is the rightmost node in the left subtree.
//   5. If the key is found, successor is the leftmost node in the right subtree.

// Edge cases:
//   Key not in tree, key is smallest/largest, single node tree, null tree

// TC: O(H)
// H => Height of the tree

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling the case when key is not found in the tree

// Variants:
// Kth smallest element in BST, kth largest element, find median

int main(){
    // Main Function placeholder for testing
    return 0;
}
