#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Word Ladder II | LC 126 | Hard
// Link: https://leetcode.com/problems/word-ladder-ii/

// Pattern:
// BFS + DFS
// Backtracking
// Shortest Path

// Confidence:
// Revised:

// Intuition:
//   BFS first builds a shortest-distance map from beginWord to every
//   reachable word, recording the level at which each word is discovered.
//   Then DFS backtracks from endWord to beginWord, following only words
//   that are exactly one level closer, ensuring all shortest sequences
//   are found.

class Solution{
private:
    void dfs(string word, string &beginWord, unordered_map<string, int> &mpp, 
             vector<vector<string>> &ans, vector<string> &seq){

        if(word == beginWord){
            reverse(seq.begin(), seq.end());
            ans.push_back(seq);
            reverse(seq.begin(), seq.end());

            return;
        }

        int step = mpp[word];

        for(int i = 0; i < beginWord.size(); i++){
            char original = word[i];

            for(char ch = 'a'; ch <= 'z'; ch++){
                word[i] = ch;

                if(mpp.find(word) != mpp.end() && mpp[word] + 1 == step){
                    seq.push_back(word);
                    dfs(word, beginWord, mpp, ans, seq);
                    seq.pop_back();
                }
            }

            word[i] = original;
        }
    }

public:
    vector<vector<string>> findLadders(string beginWord, string endWord,
                                         vector<string> &wordList) {
        
        int len = beginWord.size();

        unordered_set<string> st(wordList.begin(), wordList.end());
        unordered_map<string, int> mpp;

        vector<vector<string>> ans;
        vector<string> seq;

        queue<string> q;
        q.push(beginWord);
        st.erase(beginWord);

        int steps = 1;
        mpp[beginWord] = steps;

        while(!q.empty()){
            string word = q.front();
            steps = mpp[word];
            q.pop();

            for(int i = 0; i < len; i++){
                char original = word[i];

                for(char ch = 'a'; ch <= 'z'; ch++){                    
                    word[i] = ch;

                    if(st.find(word) != st.end()){
                        q.push(word);
                        mpp[word] = steps + 1;
                        st.erase(word);
                    }
                }

                word[i] = original;
            }
        }

        if(mpp.find(endWord) == mpp.end()) return {};

        seq.push_back(endWord);

        dfs(endWord, beginWord, mpp, ans, seq);

        return ans;
    }
};

// Approach:
//   1. Run BFS from beginWord, generating all one-character transformations.
//   2. Record each reachable word's shortest level in a distance map.
//   3. Erase visited words from the set to prevent revisiting and redundant paths.
//   4. If endWord is unreachable, return empty result.
//   5. Use DFS from endWord backwards, following words whose distance is exactly one less.
//   6. Reverse each found sequence to produce the transformation from beginWord.

// Edge cases:
//   beginWord equals endWord, no valid transformation path, multiple shortest paths, duplicate words in list

// TC: O(N × L × 26)
// N => Number of words, L => Word length, 26 => Alphabet size for BFS

// SC: O(N × L)
// N × L => Word list set plus distance map and result storage

// Mistakes:
//   Not erasing visited words during BFS, causing exponential explosion of paths

// Variants:
// Word Ladder I, minimum transformation sequence, word ladder with limited steps

int main(){
    // Main Function placeholder for testing
    return 0;
}
