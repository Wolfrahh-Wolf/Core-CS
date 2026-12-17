#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Asteroid Collision | LC 735 | Medium
// Link: https://leetcode.com/problems/asteroid-collision/

// Pattern:
// Monotonic Stack
// Simulation

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    vector<int> asteroidCollision(vector<int> &asteroids){
        stack<int> st;

        for(int ast : asteroids){
            if(ast > 0) st.push(ast);
            else if(ast < 0){
                while(!st.empty() && st.top() > 0 && st.top() < abs(ast)) st.pop();
                if(!st.empty() && st.top() > 0 && st.top() > abs(ast)) continue;
                else if(!st.empty() && st.top() > 0 && st.top() == abs(ast)){
                    st.pop();
                    continue;
                }

                st.push(ast);
            }
        }

        int n = st.size();
        vector<int> ans(n);

        while(n--){
            ans[n] = st.top();
            st.pop();
        }

        return ans;
    }
};

// Approach:
//   1. Push positive asteroids (moving right) onto the stack
//   2. On negative asteroid, resolve collisions with positive asteroids on stack
//   3. Remove smaller positives that explode; skip negative if it explodes
//   4. Push surviving asteroid onto stack; extract remaining in order

// Edge cases:
//   all same direction => no collisions, returned as-is

// TC: O(N)
// N => Number of asteroids; each pushed and popped at most once

// SC: O(N)
// N => Stack storage in worst case

// Mistakes:
//   

// Variants:
// Use a vector as stack for direct index-based extraction

int main(){
    
    return 0;
}
