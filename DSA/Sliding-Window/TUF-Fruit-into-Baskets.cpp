#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Fruit Into Baskets | TUF | Medium
// Link: https://www.naukri.com/code360/problems/fruit-into-baskets_630464

// Pattern:
// Sliding Window
// Hashing

// Confidence:
// Revised:

// Intuition:

class Solution{
public:
    int totalFruits(vector<int>& fruits){
        int n = fruits.size();

        unordered_map<int, int> mpp;

        int maxi = INT_MIN;

        int l = 0;
        int r = 0;
    
        while(r < n){
            mpp[fruits[r]]++;


            if(mpp.size() > 2){
                mpp[fruits[l]]--;
                if(mpp[fruits[l]] == 0) mpp.erase(fruits[l]);

                l++;
            }
            maxi = max(maxi, r - l + 1);

            r++;
        }

        return maxi;
    }
};

// Approach:
//   1. Maintain a sliding window using two pointers l and r.
//   2. Use a hash map to store the frequency of each fruit type in the current window.
//   3. Expand the window by moving r and include the current fruit.
//   4. If the window contains more than two distinct fruit types, shrink from the left until valid.
//   5. Update and return the maximum valid window length found.

// Edge cases:
//   Array with fewer than 2 elements, all same fruit, exactly 2 fruit types, alternating fruits

// TC: O(N)
// N => Size of the array, each element visited at most once by both pointers

// SC: O(1)
// At most 3 fruit types stored in the hash map at any point

// Mistakes:
//   Not erasing entries from the hash map when their count reaches zero

// Variants:
// Longest substring with at most K distinct characters, minimum window substring

int main(){
    return 0;
}
