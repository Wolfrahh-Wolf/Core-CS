#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class MyStack {
    queue<int> q;
public:
    MyStack() {
        // Contructor
        // Left Empty as queue<int> q; will be initiated automatically 
        // upon calling this empty contructor.
    }

    void push(int x) {
        int s = q.size();

        q.push(x);

        for(int i = 0; i<s; i++){
            q.push(q.front());
            q.pop();        
        }
    }
    
    int pop() {
        int n = q.front();
        
        q.pop();
        
        return n;
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};

// Problem: Implement Stack using Queues | LC 225 | Easy
// Link: https://leetcode.com/problems/implement-stack-using-queues/

// Pattern:
// Simulation
// Queue to Stack

// Confidence:
// Revised:

// Intuition:

// Approach:
//   1. Use a single queue to simulate stack (LIFO) behavior.
//   2. On push, insert the element and rotate the previous elements behind it.
//   3. This ensures the newest element comes to the front of the queue.
//   4. Pop and top operations read directly from the queue front.
//   5. Empty check delegates to queue's empty method.

// Edge cases:
//   Single element, empty stack, repeated push-pop cycles

// TC:
// push  -> O(N)
// pop   -> O(1)
// top   -> O(1)
// empty -> O(1)
// N => Number of elements in the stack

// SC: O(N)
// N => Storage for queue elements

// Mistakes:
//   Using two queues incorrectly and not rotating elements during push

// Variants:
// Implement queue using stacks, implement stack with one queue (lazy)

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */

int main()
{
    // Main Function placeholder for testing
    return 0;
}
