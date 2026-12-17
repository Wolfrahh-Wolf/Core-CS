#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Replace Elements by Their Rank | TUF | Easy
// Link: https://takeuforward.org/arrays/replace-elements-by-their-rank/

// Pattern:
// Sorting
// Coordinate Compression
// Hashing

// Confidence:
// Revised:

// Intuition:
//

class Solution {
public:
    vector<int> replaceWithRank(vector<int>& arr){
        vector<int> sortedArr = arr;
        sort(sortedArr.begin(), sortedArr.end());

        sortedArr.erase(
            unique(sortedArr.begin(), sortedArr.end()),
            sortedArr.end()
        );
        
        // NOTE: unique -> Returns a iterator(it) at first duplicate by pushing the unique front
        // erase(): Deletes the Duplicates from it till end

        unordered_map<int, int> rank;

        for(int i = 0; i < sortedArr.size(); i++){
            rank[sortedArr[i]] = i + 1;
        }

        vector<int> result;
        for(int num : arr){
            result.push_back(rank[num]);
        }

        return result;
    }
};

// Approach:
//   1. Create a sorted copy of the original array
//   2. Remove duplicates to get unique sorted elements
//   3. Assign ranks (1-indexed) to each unique element via hash map
//   4. Replace every element in the original array with its rank

// Edge cases:
//   empty array => returns empty vector

// TC: O(N log N) + O(N)
// N => Sorting dominates the time complexity

// SC: O(N)
// N => Sorted copy, hash map, and result array

// Mistakes:
//

// Variants:
// Use order of insertion with coordinate compression for O(N log N) guaranteed

int main(){
    // Main Function placeholder for testing
    return 0;
}
