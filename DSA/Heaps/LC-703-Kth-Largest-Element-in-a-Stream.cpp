#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Kth Largest Element in a Stream | LC 703 | Easy
// Link: https://leetcode.com/problems/kth-largest-element-in-a-stream/

// Pattern:
// Design
// Min Heap (Priority Queue)
// Online Algorithm

// Confidence:
// Revised:

// Intuition:
//

class KthLargest{
    int K;
    priority_queue<int, vector<int>, greater<int>> pq;

public:
    KthLargest(int k, vector<int>& nums){
        K = k;

        for(int num : nums){
            if(pq.size() < k) pq.push(num);
            else if(num > pq.top()){
                pq.pop();
                pq.push(num);
            }
        }
    }

    int add(int val){
        if(pq.size() < K){
            pq.push(val);

            return pq.top();
        }
            
        if(val > pq.top()){
            pq.pop();
            pq.push(val);
        }
        
        return pq.top();
    }
};

// Approach:
//   1. Maintain a min heap containing only the K largest elements seen so far
//   2. During initialization, insert elements until heap reaches size K
//   3. For remaining elements, replace heap top only if current element is larger
//   4. While adding, insert if size < K; otherwise replace smallest if new value is larger

// Edge cases:
//   k == 1 => heap contains the single maximum element

// TC:
//   Constructor: O(N log K)
//   add(): O(log K)
// N => Number of initial elements

// SC: O(K)
// K => Min heap stores at most K elements

// Mistakes:
//

// Variants:
// Use a sorted list with binary search insertion for small K values

// Verdict: Optimal

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */

int main(){
    // Main Function placeholder for testing
    return 0;
}
