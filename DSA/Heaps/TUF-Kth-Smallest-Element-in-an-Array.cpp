#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: K-th Smallest Element in an Array | TUF | Medium
// Link: https://takeuforward.org/blogs/data-structure-and-algorithm/k-th-smallest-element-in-an-array

// Pattern:
// Max Heap (Priority Queue)
// Greedy
// Recursion

// Confidence:
// Revised:

// Intuition:
//

class Solution {
public:
    int kthSmallest(vector<int> &arr, int k) {
        priority_queue<int> maxHeap;

        for (int value : arr) {
            maxHeap.push(value);

            if ((int)maxHeap.size() > k) {
                maxHeap.pop();
            }
        }

        return maxHeap.top();
    }
};

// Approach:
//   1. Create a max-heap to store only the smallest k candidates
//   2. Push each array element into the heap as a candidate
//   3. If heap size exceeds k, remove the largest candidate (no longer useful)
//   4. Return the heap root — the largest among the k smallest elements

// Edge cases:
//   k == 1 => returns the minimum element

// TC: O(N log k)
// N => Number of elements; each insertion and possible removal takes O(log k)

// SC: O(k)
// k => Max heap stores at most k elements

// Mistakes:
//

// Variants:
// Use min-heap approach: heapify all elements then pop k-1 times for O(N + k log N)

int main(){
    // Main Function placeholder for testing
    return 0;
}
