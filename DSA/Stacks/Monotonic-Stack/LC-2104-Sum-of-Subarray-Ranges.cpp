#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sum of Subarray Ranges | LC 2104 | Medium
// Link: https://leetcode.com/problems/sum-of-subarray-ranges/

// Pattern:
// Monotonic Stack
// Contribution Technique

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
    vector<int> findNGEE(vector<int> &nums){
        int n = nums.size();

        stack<int> st;
        vector<int> NGEE(n);

        for(int i = n - 1; i >= 0; i--){
            int elem = nums[i];

            while(!st.empty() && nums[st.top()] < elem) st.pop();

            NGEE[i] = !st.empty() ? st.top() : n;

            st.push(i);
        }
        
        return NGEE;
    }

    vector<int> findPGE(vector<int> &nums){
        int n = nums.size();

        stack<int> st;
        vector<int> PGEE(n);

        for(int i = 0; i < n; i++){
            int elem = nums[i];
            
            while(!st.empty() && nums[st.top()] <= elem) st.pop();

            PGEE[i] = !st.empty() ? st.top() : -1;

            st.push(i);
        }
        
        return PGEE;
    }

    vector<int> findNSEE(vector<int> &nums){
        int n = nums.size();

        stack<int> st;
        vector<int> NSE(n);

        for(int i = n - 1; i >= 0; i--){
            int elem = nums[i];
            
            while(!st.empty() && nums[st.top()] > elem) st.pop();

            NSE[i] = !st.empty() ? st.top() : n;

            st.push(i);
        }
        
        return NSE;
    }

    vector<int> findPSE(vector<int> &nums){
        int n = nums.size();

        stack<int> st;
        vector<int> PSE(n);

        for(int i = 0; i < n; i++){
            int elem = nums[i];
            
            while(!st.empty() && nums[st.top()] >= elem) st.pop();

            PSE[i] = !st.empty() ? st.top() : -1;

            st.push(i);
        }
        
        return PSE;
    }

    long long sumSubarrayMin(vector<int> &nums){
        int n = nums.size();
        vector<int> NSEE  = findNSEE(nums);
        vector<int> PSE = findPSE(nums);

        long long sum = 0;

        for(int i = 0; i < n; i++){
            long long left  = i - PSE[i];
            long long right = NSEE[i] - i;

            long long freq = 1LL * left * right;
            long long val = 1ll * freq * nums[i];

            sum += val;
        }

        return sum;
    }

    long long sumSubarrayMax(vector<int> &nums){
        int n = nums.size();
        vector<int> NGE  = findNGEE(nums);
        vector<int> PGEE = findPGE(nums);

        long long sum = 0;

        for(int i = 0; i < n; i++){
            long long left  = i - PGEE[i];
            long long right = NGE[i] - i;

            long long freq = 1LL * left * right;
            long long val = 1ll * freq * nums[i];

            sum += val;
        }

        return sum;
    }

public:
    long long subArrayRanges(vector<int> &nums) {
        return sumSubarrayMax(nums) - sumSubarrayMin(nums);
    }
};

// Approach:
//   1. Compute contribution of each element as maximum and minimum in subarrays
//   2. Find Next/Previous Greater or Equal for maximum contribution
//   3. Find Next/Previous Smaller or Equal for minimum contribution
//   4. Contribution = nums[i] × left × right for each element
//   5. Return sum of max contributions minus sum of min contributions

// Edge cases:
//   single element array => range is 0, both contributions equal

// TC: O(N)
// N => Array size; each element pushed and popped at most once per stack pass

// SC: O(N)
// N => Four boundary arrays plus stack storage

// Mistakes:
//   

// Variants:
// Use a single monotonic stack pass for both min and max simultaneously

int main(){
    
    return 0;
}
