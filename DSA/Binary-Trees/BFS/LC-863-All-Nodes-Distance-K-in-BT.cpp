#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: All Nodes Distance K in Binary Tree | LC 863 | Medium
// Link: https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/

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
    void buildParentMap(unordered_map<TreeNode*, TreeNode*>& parentMap, TreeNode* root){
        if(!root) return;

        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();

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
	vector<int> distanceK(TreeNode* root, TreeNode* target, int k){
        vector<int> ans;

        if(!root) return ans;

        unordered_map<TreeNode*, TreeNode*> parentMap;
        buildParentMap(parentMap, root);

        unordered_set<TreeNode*> visited;
        queue<TreeNode*> q;
        
        int currDis = 0;

        q.push(target);
        visited.insert(target);

        while(!q.empty()){
            if(currDis == k){
                while(!q.empty()){
                    ans.push_back(q.front()->val);
                    q.pop();
                }

                return ans;
            }

            int size = q.size();

            for(int i = 0; i < size; i++){
                TreeNode* node = q.front();
                q.pop();

                if(node->left && visited.find(node->left) == visited.end()){
                    q.push(node->left);
                    visited.insert(node->left);
                }

                if(node->right && visited.find(node->right) == visited.end()){
                    q.push(node->right);
                    visited.insert(node->right);
                }

                if(parentMap.find(node) != parentMap.end() &&  
                visited.find(parentMap[node]) == visited.end()){
                    q.push(parentMap[node]);
                    visited.insert(parentMap[node]);
                }
            }
            
            currDis++;
        }

        return ans;
    }
};

// Approach:
//   1. Perform a BFS traversal to build a parent mapping for every node in the tree.
//   2. From the target node, run another BFS treating the tree as an undirected graph.
//   3. For each node, explore its left child, right child, and parent as adjacent nodes.
//   4. Maintain a visited set to avoid revisiting nodes during traversal.
//   5. When the current distance equals k, collect all nodes remaining in the queue as the answer.

// Edge cases:
//   Target is root, k equals 0, target is leaf, tree has only two nodes

// TC: O(N)
// N => Number of nodes, two BFS passes through the tree

// SC: O(N)
// N => Parent map, visited set, and queue storage

// Mistakes:
//   Not building parent map which prevents upward traversal

// Variants:
// Distance between two nodes in binary tree, sum of nodes at distance k, all reachable nodes at distance k

int main(){
    return 0;
}
