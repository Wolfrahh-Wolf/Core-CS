#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Find Median from Data Stream | LC 295 | Hard
// Link: https://leetcode.com/problems/find-median-from-data-stream/

// Pattern:
// Heaps
// Two Heaps (Max Heap & Min Heap)
// Online Algorithm

// Confidence:
// Revised:

// Intuition:
//

class MedianFinder{
private:
    priority_queue<int> maxx;
    priority_queue<int, vector<int>, greater<int>> minn;
public:
    MedianFinder(){
        
    }
    
    void addNum(int num){
        if(maxx.empty() || num <= maxx.top()) maxx.push(num);
        else minn.push(num);

        if(maxx.size() > minn.size() + 1){
            minn.push(maxx.top());
            maxx.pop();
        }
        else if(minn.size() > maxx.size()){
            maxx.push(minn.top());
            minn.pop();
        }
    }
    
    double findMedian(){
        if(minn.empty() && maxx.empty()) return 0.0;

        if(minn.size() == maxx.size()) return (minn.top() + maxx.top()) / 2.0;
        return (double)maxx.top();
    }
};

// Approach:
//   1. Maintain a max heap for the smaller half and a min heap for the larger half
//   2. Insert new number into the appropriate heap based on its value
//   3. Rebalance heaps so their sizes differ by at most one
//   4. If sizes equal, return average of tops; otherwise return max heap top

// Edge cases:
//   single element => returns that element as median

// TC:
//   addNum(): O(log N)
//   findMedian(): O(1)
// N => Number of elements added

// SC: O(N)
// N => Both heaps together store all elements

// Mistakes:
//

// Variants:
// Use an ordered multiset with iterator for balanced O(log N) operations

// Verdict: Optimal

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */

int main(){
    // Main Function placeholder for testing
    return 0;
}
