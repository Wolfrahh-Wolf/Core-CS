#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Top K Frequent Elements | LC 347 | Medium
// Link: https://leetcode.com/problems/top-k-frequent-elements/

// Pattern:
// Hashing
// Min Heap (Priority Queue)

// Confidence:
// Revised:

// Intuition:
//   

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k){
        unordered_map<int, int> freq;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> minHeap;
        vector<int> ans;

        for(int &num : nums) freq[num]++;

        for(auto &it : freq){
            minHeap.push({it.second, it.first});
            if(minHeap.size() > k) minHeap.pop();
        }

        while(!minHeap.empty()){
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return ans;
    }
};

// Approach:
//   1. Count frequencies of every number using a hash map
//   2. Maintain a min-heap of size k storing {frequency, number} pairs
//   3. For each unique number, push to heap and pop smallest when size exceeds k
//   4. Drain the heap to collect the k most frequent numbers

// Edge cases:
//   

// TC: O(N log K)
// N => Each element hashed once; heap operations limited to k

// SC: O(N)
// N => Hash map stores all unique elements plus heap of size k

// Mistakes:
//   

// Variants:
// Use quickselect (partition-based) for O(N) average time

int main(){
    
    return 0;
}
