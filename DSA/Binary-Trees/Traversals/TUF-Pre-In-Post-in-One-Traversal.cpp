#include <iostream>
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int data;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int val) : data(val) , left(nullptr) , right(nullptr) {}
};
 

// Problem: Pre, In and Post Order in One Traversal | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/pre-in-post-in-one-traversal_630523

// Pattern:
// Iterative Traversal
// Stack with State Simulation

// Confidence:
// Revised:

// Intuition:

class Solution{
public:
    vector<vector<int>> treeTraversal(TreeNode* root){
        vector<int> preOrder, postOrder, inOrder;

        if(!root){
            return {inOrder, preOrder, postOrder};
        }

        stack<pair<TreeNode*, int>> st;

        st.push({root, 1});

        while (!st.empty()) {
            auto [node, state] = st.top();
            st.pop();

            if (state == 1){
                preOrder.push_back(node->data);
                st.push({node, 2});

                if(node->left){
                    st.push({node->left, 1});
                }
            } else if (state == 2){
                inOrder.push_back(node->data);
                st.push({node, 3});

                if(node->right){
                    st.push({node->right, 1});
                }
            } else{
                postOrder.push_back(node->data);
            }
        }

        return {inOrder, preOrder, postOrder};
    }
};

// Approach:
//   1. Use a stack storing {node, state} to simulate recursion.
//   2. State 1 triggers preorder processing, then push state 2 and left child.
//   3. State 2 triggers inorder processing, then push state 3 and right child.
//   4. State 3 triggers postorder processing.
//   5. All three traversals complete in a single pass through the tree.

// Edge cases:
//   Empty tree, single node tree, skewed tree

// TC: O(N)
// N => Number of nodes, each processed once

// SC: O(N)
// N => Stack storage in worst case

// Mistakes:
//   Forgetting to push the right child when transitioning from state 2

// Variants:
// Iterative tree traversals, Morris traversal O(1) space

int main()
{
    // Main Function placeholder for testing
    return 0;
}
