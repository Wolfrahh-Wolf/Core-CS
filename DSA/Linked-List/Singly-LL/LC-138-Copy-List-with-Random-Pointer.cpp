#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Copy List with Random Pointer | LC 138 | Medium
// Link: https://leetcode.com/problems/copy-list-with-random-pointer/

// Pattern:
// Interleave + Copy + Extract
// O(1) Space Cloning

// Confidence:
// Revised:

// Intuition:
//   Insert cloned nodes between originals (A -> A' -> B -> B'),
//   then connect random pointers for clones, and finally extract
//   the clone list while restoring the original list.

// Definition for a Node.
class Node{
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val){
        val = _val;
        next = NULL;
        random = NULL;
    }
};

class Solution {
private:
    void insertNodeInBetween(Node* head){
        Node* temp = head;

        while(temp){
            Node* nextNode = temp->next;

            temp->next = new Node(temp->val);
            temp->next->next = nextNode;
            temp = nextNode;
        }
    }

    void connectRandomPointers(Node* head){
        Node* temp = head;

        while(temp){
            Node* nextNode = temp->next->next;

            if(temp->random){
                temp->next->random = temp->random->next;
            }
            else{
                temp->next->random = nullptr;
            }

            temp = nextNode;
        }
    }

    Node* extractClone(Node* head){
        Node dummy(-1);
        Node* temp = head;
        Node* clone = &dummy;

        while(temp != nullptr){
            Node* nextNode =  temp->next->next;

            clone->next = temp->next;
            clone = clone->next;
            temp->next = nextNode;
            temp = nextNode;
        }

        return dummy.next;
    }

public:
    Node* copyRandomList(Node* head){
        insertNodeInBetween(head);
        connectRandomPointers(head);

        return extractClone(head);
    }
};

// Approach:
//   1. Phase 1 - Insert clones between originals: A -> A' -> B -> B' -> C -> C'.
//   2. Phase 2 - Connect clone random pointers: A'.random = A.random.next.
//   3. Phase 3 - Extract clones while restoring the original list.
//   4. Return the head of the cloned list.

// Edge cases:
//   Empty list, single node with random pointing to self, all random null, random forms cycle, long chain

// TC: O(N)
// N => Number of nodes

// SC: O(1)
// Constant extra space (clones created in-place)

// Mistakes:
//   Not restoring the original list's next pointers during extraction

// Variants:
// Deep copy of a linked list with random pointers, graph deep copy, serialize deserialize linked list

int main(){
    // Main Function placeholder for testing
    return 0;
}
