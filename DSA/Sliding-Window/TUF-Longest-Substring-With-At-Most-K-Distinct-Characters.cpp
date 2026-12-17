#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Longest Substring With At Most K Distinct Characters | TUF | Medium
// Link: https://www.naukri.com/code360/problems/longest-substring-with-at-most-k-distinct-characters_630465

// Pattern:
// Sliding Window
// Hashing

// Confidence:
// Revised:

// Intuition:

class Solution {
public:
    int kDistinctChar(string& s, int k){
        int n = s.size();

        unordered_map<char, int> freq;

        int l = 0;
        int r = 0;

        int maxLen = INT_MIN;

        while(r < n){
            freq[s[r]]++;

            if(freq.size() > k){
                freq[s[l]]--;
                if(!freq[s[l]]) freq.erase(s[l]);
                l++;
            }

            maxLen = max(maxLen, r - l + 1);

            r++;
        }

        return maxLen;
    }
};

// Approach:
//   1. Maintain a sliding window using two pointers l and r.
//   2. Use a hash map to store the frequency of characters within the current window.
//   3. Expand the window by moving r and include the current character.
//   4. If the number of distinct characters exceeds k, shrink from the left until valid.
//   5. Update and return the maximum valid window length found.

// Edge cases:
//   k equals 0, string shorter than k, all same characters, string with all distinct characters

// TC: O(N)
// N => Length of the string, each character visited at most once by both pointers

// SC: O(K)
// K => Maximum distinct characters stored in the hash map

// Mistakes:
//   Not erasing entries from the hash map when their count reaches zero

// Variants:
// Longest substring with exactly K distinct characters, minimum window substring

int main(){
    return 0;
}
