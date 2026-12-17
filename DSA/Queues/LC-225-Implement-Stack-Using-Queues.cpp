#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Implement Stack using Queues | LC 225 | Easy
// Link: https://leetcode.com/problems/implement-stack-using-queues/

// Pattern:
// Simulation
// Queue

// Confidence:
// Revised:

// Intuition:
//   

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

// Approach:
//   1. Use a single queue to simulate stack behavior.
//   2. On push, insert the new element at the back.
//   3. Rotate all existing elements behind it so newest is at front.
//   4. Pop and top operate directly from the queue front.
//   5. Push is O(N), pop/top/empty are O(1).

// Edge cases:
//   

// TC:
// push  -> O(N)
// pop   -> O(1)
// top   -> O(1)
// empty -> O(1)
// N => Number of elements in the stack

// SC: O(N)
// N => Storage for queue

// Mistakes:
//   

// Variants:
// Implement Queue using Stacks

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
    
    return 0;
}
