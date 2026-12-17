#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Online Stock Span | LC 901 | Medium
// Link: https://leetcode.com/problems/online-stock-span/

// Pattern:
// Monotonic Stack
// Previous Greater Element

// Confidence:
// Revised:

// Intuition:
//   

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */

class StockSpanner {
private:
    stack<pair<int, int>> st;
    int idx;

public:
    StockSpanner() {
        idx = 0;
    }

    int next(int price) {
        while(!st.empty() && st.top().first <= price){
            st.pop();
        }

        int PGE;

        if(st.empty()) PGE = -1;
        else PGE = st.top().second;

        int span = idx - PGE;

        st.push({price, idx});

        idx++;

        return span;
    }
};

// Approach:
//   1. Initialize idx=0 and an empty stack storing {price, index} pairs
//   2. For each price, pop all {price, index} where price <= current price
//   3. Compute span as idx - PGE index (or idx if stack empty)
//   4. Push {current price, idx} onto the decreasing stack, increment idx
//   5. Return span

// Edge cases:
//   

// TC: O(1) Amortized
// N => Each element pushed and popped once across all queries

// SC: O(N)
// N => Stack stores price-index pairs for all processed prices

// Mistakes:
//   

// Variants:
// Maintain two separate stacks for prices and spans
// Use a vector as a circular buffer instead of a dynamic stack

int main(){
    
    return 0;
}
