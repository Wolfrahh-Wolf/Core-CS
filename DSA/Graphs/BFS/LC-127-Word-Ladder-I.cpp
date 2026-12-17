#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Word Ladder I | LC 127 | Hard
// Link: https://leetcode.com/problems/word-ladder/

// Pattern:
// BFS
// Shortest Path
// Hash Set

// Confidence:
// Revised:

// Intuition:
//   BFS naturally explores words level by level, where each level
//   represents one character transformation. The first time the end
//   word is reached, the step count gives the shortest transformation
//   sequence length. Erasing visited words from the set prevents
//   redundant processing.

class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string, int>> q;
        q.push({beginWord, 1});

        unordered_set<string> st(wordList.begin(), wordList.end());

        int m = wordList[0].size();

        st.erase(beginWord);

        while(!q.empty()){
            string word = q.front().first;
            int step = q.front().second;
            q.pop();

            if(word == endWord) return step;

            for(int i = 0; i < m; i++){
                char original = word[i];

                for(char ch = 'a'; ch <= 'z'; ch++){
                    word[i] = ch;

                    if(st.find(word) != st.end()){
                        st.erase(word);
                        q.push({word, step + 1});
                    }
                }

                word[i] = original;
            }
        }

        return 0;
    }
};

// Approach:
//   1. Initialize BFS queue with beginWord and step count 1.
//   2. Generate all one-character transformations of each word.
//   3. For valid transformations found in the word list, erase from set and enqueue with incremented step.
//   4. If the transformed word matches endWord, return the current step count.
//   5. Return 0 if the queue empties without reaching endWord.

// Edge cases:
//   beginWord not in wordList, endWord not reachable, identical begin and end words, single character words

// TC: O(N × M × 26)
// N => Number of words, M => Word length, 26 => Alphabet for character transformations

// SC: O(N)
// N => Hash set for word list plus BFS queue

// Mistakes:
//   Not erasing visited words from the set, causing repeated processing and potential TLE

// Variants:
// Word Ladder II (find all shortest paths), minimum transformations, word ladder with different constraints

int main(){
    // Main Function placeholder for testing
    return 0;
}
