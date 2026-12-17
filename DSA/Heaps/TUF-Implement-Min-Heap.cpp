#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Implement Min-Heap | TUF | Medium
// Link: https://www.naukri.com/code360/problems/implement-min-heap_893407

// Pattern:
// Heap Operations
// Min-Heap Implementation

// Confidence:
// Revised:

// Intuition:

class Solution{
private:
    vector<int> arr;
    int cnt;

    void heapifyUp(vector<int> &arr, int index){
        int parent = (index-1) / 2;

        if(index > 0 && arr[parent] > arr[index]){
            swap(arr[parent], arr[index]);
            heapifyUp(arr, parent);
        }

        return;
    }

    void heapifyDown(vector<int> &arr, int index){
        int smallest = index;
        int left  = index*2 + 1;
        int right = index*2 + 2;

        if(left < arr.size() && arr[left] < arr[smallest]){
            smallest = left;
        }
        if(right < arr.size() && arr[right] < arr[smallest]){
            smallest = right;
        } 

        if(smallest != index){
            swap(arr[smallest], arr[index]);
            heapifyDown(arr, smallest);
        }

        return;
    }

public:

    void initializeHeap(){
        arr.clear();
        cnt = 0;
    }

    void insert(int key){
        arr.push_back(key);
        cnt++;

        heapifyUp(arr, cnt-1);
    }

    void changeKey(int index, int new_val){
        if(arr[index] > new_val){
            arr[index] = new_val;

            heapifyUp(arr, index);
        }
        else{
            arr[index] = new_val;

            heapifyDown(arr, index);
        }
    }

    int extractMin(){
        if(cnt == 0) return -1;

        int mini = arr[0];

        swap(arr[0], arr[cnt - 1]);

        arr.pop_back();
        cnt--;

        if(cnt > 0) heapifyDown(arr, 0);

        return mini;
    }

    bool isEmpty(){
        return cnt == 0;
    }

    int getMin(){
        return (cnt == 0) ? -1 : arr[0];
    }

    int heapSize(){
        return cnt;
    }
};

// Approach:
//   1. Store heap elements in an array representation of a binary heap.
//   2. Use heapify-up after insertion to maintain min-heap property.
//   3. Use heapify-down after extraction or key updates.
//   4. Support insertion, extraction, key modification, minimum retrieval, and heap size queries.

// Edge cases:
//   Empty heap, single element, extracting from heap of one element

// TC:
//   insert      -> O(log N)
//   extractMin  -> O(log N)
//   changeKey   -> O(log N)
//   getMin      -> O(1)
//   isEmpty     -> O(1)
//   heapSize    -> O(1)
//   N => Number of elements in the heap

// SC: O(N)
// N => Storage for heap elements

// Mistakes:
//   Not handling empty heap case during extraction

// Variants:
// Implement max-heap, priority queue using heap, merge heaps

int main()
{
    // Main Function placeholder for testing
    return 0;
}
