#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Celebrity Problem | TUF | Medium
// Link: https://www.naukri.com/code360/problems/the-celebrity-problem

// Pattern:
// Two Pointers

// Confidence:
// Revised:

// Intuition:
//   Use two pointers to eliminate non-celebrities. If person A knows
//   B, A can't be a celebrity. If B doesn't know A, B can't be.
//   After finding a candidate, verify they satisfy both conditions.

class Solution{
public:
    int celebrity(vector<vector<int>> &M){
        int n = M.size();

        int top = 0;
        int down = n - 1;

        while(top < down){
            if(M[top][down] == 1) top++;
            else if(M[down][top] == 1) down--;
            else{
                top++;
                down--;
            }
        }

        if(top > down) return -1;

        for(int i = 0; i < n; i++){
            if(i == top) continue;

            if(M[top][i] == 1 || M[i][top] == 0){
                return -1;
            }
        }

        return top;
    }
};

// Approach:
//   1. Use two pointers: top (first person) and down (last person).
//   2. If top knows down, top cannot be a celebrity; move top forward.
//   3. If down doesn't know top, down cannot be a celebrity; move down backward.
//   4. Otherwise, both can't be celebrities; move both inward.
//   5. Verify the remaining candidate: knows nobody, everyone knows them.

// Edge cases:
//   No celebrity exists, single person, all know each other, no one knows anyone, valid celebrity at beginning, valid celebrity at end

// TC: O(N)
// N => Number of people, O(N) for elimination + O(N) for verification

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not verifying the candidate after elimination, which could return a false positive

// Variants:
// Find a node with in-degree 0 and out-degree 0 in a graph, majority element, optimal strategy

int main(){
    // Main Function placeholder for testing
    return 0;
}
