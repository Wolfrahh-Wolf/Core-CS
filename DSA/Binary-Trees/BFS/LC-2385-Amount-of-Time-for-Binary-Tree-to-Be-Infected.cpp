#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Amount of Time for Binary Tree to Be Infected | LC 2385 | Medium
// Link: https://leetcode.com/problems/amount-of-time-for-binary-tree-to-be-infected/

// Pattern:
// Breadth First Search (BFS)
// Graph Traversal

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
    void buildMap(unordered_map<TreeNode*, TreeNode*>& parentMap,
                  TreeNode*& startNode,
                  TreeNode* root, int start){
        if(!root) return;

        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            if(node->val == start) startNode = node;

            if(node->left){
                parentMap[node->left] = node;
                q.push(node->left);
            }

            if(node->right){
                parentMap[node->right] = node;
                q.push(node->right);
            }
        }
    }

public:
    int amountOfTime(TreeNode* root, int start){
        int time = 0;

        if(!root) return time;

        unordered_map<TreeNode*, TreeNode*> parentMap;
        TreeNode* startNode;
        buildMap(parentMap, startNode, root, start);

        unordered_set<TreeNode*> infected;
        queue<TreeNode*> q;

        if(!startNode) return 0;
        q.push(startNode);
        infected.insert(startNode);

        while(!q.empty()){
            int size = q.size();
            bool spread = false;
            for(int i = 0; i < size; i++){

                TreeNode* node = q.front();
                q.pop();

                if(node->left && infected.find(node->left) == infected.end()){
                    q.push(node->left);
                    infected.insert(node->left);
                    spread = true;
                }

                if(node->right && infected.find(node->right) == infected.end()){
                    q.push(node->right);
                    infected.insert(node->right);
                    spread = true;
                }

                if(parentMap.find(node) != parentMap.end() &&  
                infected.find(parentMap[node]) == infected.end()){
                    q.push(parentMap[node]);
                    infected.insert(parentMap[node]);
                    spread = true;
                }
            }
            
            if(spread) time++;
        }

        return time;
    }
};

// Approach:
//   1. Perform a BFS to build a parent mapping and locate the starting infected node.
//   2. From the start node, run another BFS treating the tree as an undirected graph.
//   3. For each node, spread infection to its left child, right child, and parent.
//   4. Use a visited set to ensure each node is infected only once.
//   5. Increment the time counter after each BFS level that causes infection spread.

// Edge cases:
//   Start node is root, start node is leaf, single node tree, tree with no children

// TC: O(N)
// N => Number of nodes, two BFS passes through the tree

// SC: O(N)
// N => Parent map, visited set, and queue storage

// Mistakes:
//   Not treating the tree as an undirected graph by including parent traversal

// Variants:
// Minimum time to collect all fruits, distance between two nodes in binary tree

int main(){
    return 0;
}
