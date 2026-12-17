#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Task Scheduler | LC 621 | Medium
// Link: https://leetcode.com/problems/task-scheduler/

// Pattern:
// Greedy
// Frequency Counting
// Mathematical Formula

// Confidence:
// Revised:

// Intuition:
//

class Solution{
public:
    int leastInterval(vector<char>& tasks, int n){
        vector<int> freq(26, 0);

        for(char task : tasks){
            freq[task - 'A']++;
        }

        int maxFreq = *max_element(freq.begin(), freq.end());
        int maxCnt  = count(freq.begin(), freq.end(), maxFreq);

        int partCnt = maxFreq - 1;
        int partLen = n + 1;

        int emptySlots = (partCnt * partLen) + maxCnt;
        int totalSlots = max((int)tasks.size(), emptySlots);

        return totalSlots;
    }
};

// Approach:
//   1. Count the frequency of each task type
//   2. Find the maximum frequency and count tasks with that frequency
//   3. Compute minimum slots based on the most frequent task's required intervals
//   4. Return the maximum of total tasks and computed minimum slots

// Edge cases:
//   n == 0 => no cooldown needed, returns total tasks count

// TC: O(N)
// N => Single pass for counting and finding max frequency

// SC: O(1)
// Fixed 26-size frequency array for task types

// Mistakes:
//

// Variants:
// Use heap-based simulation with cooldown tracking for general cases

int main(){
    // Main Function placeholder for testing
    return 0;
}
