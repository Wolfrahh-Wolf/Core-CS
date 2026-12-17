#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Remove K Digits | LC 402 | Medium
// Link: https://leetcode.com/problems/remove-k-digits/

// Pattern:
// Monotonic Stack
// Greedy

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    string removeKdigits(string nums, int k) {
        stack<char> st;
        string ans = "";

        for(char num : nums){
            while(k && !st.empty() && st.top() > num){
                st.pop();
                k--;
            }

            st.push(num);
        }

        while(!st.empty() && k--) st.pop();

        while(!st.empty()){ // Efficient Way, cancat will lead to Mem Overflow
            ans.push_back(st.top());
            st.pop();
        }

        while(ans.size() > 0 && ans.back() == '0') ans.pop_back();

        reverse(ans.begin(), ans.end());

        if(!ans.size()) return "0";
        
        return ans;
    }
};

// Approach:
//   1. Traverse digits left to right maintaining a monotonic increasing stack
//   2. Pop larger digits when current digit is smaller and removals remain
//   3. After traversal, pop remaining k digits from the end
//   4. Remove leading zeros and return result or "0" if empty

// Edge cases:
//   k == num.length => all digits removed, returns "0"

// TC: O(N)
// N => Length of the number; each digit pushed and popped at most once

// SC: O(N)
// N => Stack storage plus result string

// Mistakes:
//   

// Variants:
// Build result string directly by concatenating stack contents

int main(){
    
    return 0;
}
