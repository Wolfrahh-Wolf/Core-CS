#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Remove K Digits | LC 402 | Medium
// Link: https://leetcode.com/problems/remove-k-digits/

// Pattern:
// Monotonic Deque
// Greedy

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    string removeKdigits(string nums, int k){
        deque<char> dq;
        string ans = "";

        for(char num : nums){
            while(k && !dq.empty() && dq.back() > num){
                dq.pop_back();
                k--;
            }

            dq.push_back(num);
        }

        while(!dq.empty() && k--) dq.pop_back();

        while(!dq.empty() && dq.front() == '0') dq.pop_front();

        while(!dq.empty()){
            ans.push_back(dq.front());
            dq.pop_front();
        }

        if(ans.empty()) return "0";
        
        return ans;
    }
};

// Approach:
//   1. Maintain monotonic increasing deque as a greedy stack
//   2. Pop back while k > 0 and deque back > num, push current digit
//   3. Drain remaining k from the deque back
//   4. Strip leading zeros from front, build result string

// Edge cases:
//   

// TC: O(N)
// N => each digit pushed and popped at most once

// SC: O(N)
// N => deque stores up to all digits

// Mistakes:
//   

// Variants:
//   Use vector<char> as stack instead of deque
//   Two-pointer in-place approach with left write pointer

int main(){
    
    return 0;
}
