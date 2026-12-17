#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Sort Characters By Frequency | LC 451 | Medium
// Link: https://leetcode.com/problems/sort-characters-by-frequency/

// Pattern:
// Hashing
// Custom Sorting

// Confidence:
// Revised:

// Intuition:
//   

class Solution{	
private:
    static bool comparator(pair <int, char> &pair1, pair <int, char> &pair2){
        if(pair1.first > pair2.first) return true;
        if(pair1.first < pair2.first) return false;

        return pair1.second < pair2.second;
    }

public:
    string frequencySort(string& s){
        string result = "";
        pair <int, char> charFrequency[256];

        for(int i = 0; i < 256; i++){
            charFrequency[i] = {0, i};
        }

        for(int i = 0; i < s.size(); i++){
            charFrequency[s[i]].first++;
        }

        sort(charFrequency, charFrequency + 256, comparator);

        for(int i = 0; i < 256; i++){
            if(charFrequency[i].first == 0) return result;
            result += string(charFrequency[i].first, charFrequency[i].second);
        }

        return result;
    }
};

// Approach:
//   1. Count frequency of every character using a fixed-size frequency array
//   2. Store each character with its frequency in a pair array
//   3. Sort by descending frequency, then lexicographically for ties
//   4. Construct result by appending each character its frequency times

// Edge cases:
//   empty string => returns empty result immediately

// TC: O(N)
// N => Length of string for counting; O(256 log 256) for constant-size sort

// SC: O(1)
// C => Fixed-size array of 256 character-frequency pairs

// Mistakes:
//   

// Variants:
// Use a max-heap to extract characters by frequency in O(N + K log K)

int main(){
    
    return 0;
}
