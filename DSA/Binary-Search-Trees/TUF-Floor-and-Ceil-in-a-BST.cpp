#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Floor and Ceil in a BST | TUF | Medium
// Link: https://www.naukri.com/code360/problems/floor-and-ceil-in-a-bst_630507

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
private:
    int floor = -1;
    int ceil  = -1;

    void floorOfBST(TreeNode* root, int key){
        TreeNode* curr = root;

        while(curr){
            if(curr->data == key){
                floor = curr->data;
                return;
            }

            else if(curr->data < key){
                floor = curr->data;
                curr = curr->right;
            }
            else curr = curr->left;
        }
    }

    void ceilOfBST(TreeNode* root, int key){
        TreeNode* curr = root;

        while(curr){
            if(curr->data == key){
                ceil = curr->data;
                return;
            }

            else if(curr->data > key){
                ceil = curr->data;
                curr = curr->left;
            }
            else curr = curr->right;
        }
    }

public:
    vector<int> floorCeilOfBST(TreeNode* root, int key){
        floorOfBST(root, key);
        ceilOfBST(root, key);

        return {floor, ceil};
    }
};

// Approach:
//   1. Traverse the BST to find the floor by moving right whenever the current node is smaller than the key.
//   2. Traverse the BST to find the ceil by moving left whenever the current node is greater than the key.
//   3. When a node equals the key, both floor and ceil are the key itself.
//   4. Return both the floor and ceil values.

// Edge cases:
//   Key smaller than all nodes, key larger than all nodes, key equals root

// TC: O(H)
// H => Height of the tree

// SC: O(1)
// Constant extra space

// Mistakes:
//   Forgetting to initialize floor and ceil to -1 for missing values

// Variants:
// Find kth smallest/largest in BST, predecessor and successor

int main(){
    // Main Function placeholder for testing
    return 0;
}
