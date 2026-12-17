#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Width of Binary Tree | LC 662 | Medium
// Link: https://leetcode.com/problems/maximum-width-of-binary-tree/

// Pattern:
// Breadth First Search (BFS)
// Level Order Traversal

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
public:
    long long int widthOfBinaryTree(TreeNode* root){
        long long int ans = 0;

        if(!root) return ans;

        queue<pair<TreeNode*, long long int>> q;
        q.push({root, 0});

        while(!q.empty()){
            long long int size = q.size();

            long long int minIdx = q.front().second;
            
            long long int first = 0;
            long long int last  = 0;

            for(int i = 0; i < size; i++){
                long long int currIdx = q.front().second - minIdx;

                TreeNode* node = q.front().first;
                q.pop();

                if(i == 0) first = currIdx;
                if(i == size - 1) last = currIdx;

                // NOTE
                // Use Index as seen in Array Rep of Heaps
                if(node->left)  q.push({node->left,  currIdx * 2 + 1});
                if(node->right) q.push({node->right, currIdx * 2 + 2});
            }

            long long int width = last - first + 1;
            ans = max(ans, width);
        }

        return ans;
    }
};

// Approach:
//   1. Perform a level order traversal assigning each node an index based on complete binary tree layout.
//   2. Normalize indices at every level by subtracting the leftmost index to prevent overflow.
//   3. Compute the width of the current level as the difference between first and last normalized indices plus one.
//   4. Update the maximum width across all levels during traversal.
//   5. Return the maximum width found.

// Edge cases:
//   Single node tree, skewed tree, tree with sparse nodes at deep levels, empty tree

// TC: O(N)
// N => Number of nodes, each node processed once

// SC: O(N)
// N => Queue storage for level order traversal

// Mistakes:
//   Not normalizing indices per level which causes integer overflow

// Variants:
// Diameter of binary tree, minimum depth of binary tree, binary tree right side view

int main(){
    return 0;
}
