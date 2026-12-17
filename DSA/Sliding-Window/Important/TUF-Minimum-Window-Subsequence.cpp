#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Window Subsequence | TUF |
// Link: https://takeuforward.org/strings/minimum-window-subsequence/

// Pattern:
// Greedy
// Binary Search
// Hashing

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    string minWindow(string s1, string s2){
        int n = s1.size();
        int m = s2.size();

        string ans = "";

        unordered_map<char, vector<int>> indices;

        for(int i = 0; i < n; i++){
            indices[s1[i]].push_back(i);
        }

        vector<int> ind(m, 0);

        for(int start = 0; start < n; start++){
            int prev = start - 1;

            for(int j = 0; j < m; j++){
                if(!indices.count(s2[j])) return "";

                const vector<int> &currIndices = indices[s2[j]];

                while(ind[j] < currIndices.size() && currIndices[ind[j]] <= prev){
                    ind[j]++;
                }

                if(ind[j] == currIndices.size()) return ans;

                prev = currIndices[ind[j]];
            }

            if(ans.empty() || prev - start + 1 < ans.size()){
                ans = s1.substr(start, prev - start + 1);
            }
        }

        return ans;
    }
};

// Approach:
//   1. Store indices of every character in s1 using a hash map
//   2. For each starting position, greedily locate each s2 character in order
//   3. Advance the index pointer for each character to find the next valid occurrence
//   4. Update the minimum window if all characters of s2 are found in sequence

// Edge cases:
//   s2 character not in s1 => return empty string immediately

// TC: O(N + M + Total Pointer Moves)
// N => Length of string s1 for hash map construction
// M => Length of string s2 for character matching

// SC: O(N)
// N => Hash map stores indices for all characters in s1

// Mistakes:
//   

// Variants:
// Use binary search (std::upper_bound) on stored indices for faster lookup

int main(){
    
    return 0;
}
