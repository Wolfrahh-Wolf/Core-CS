#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Count Zero Request Servers | LC 2747 | Medium
// Link: https://leetcode.com/problems/count-zero-request-servers/

// Pattern:
// Sliding Window
// Sorting
// Two Pointers

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
private:
    static bool comparator(vector<int>& a, vector<int>& b){
        return a[1] < b[1];
    }

public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries){
        sort(logs.begin(), logs.end(), comparator);

        vector<pair<int, int>> sortedQueries;

        for(int i = 0; i < queries.size(); i++){
            sortedQueries.push_back({queries[i], i});
                      // .emplace_back(queries[i], i);
        }

        sort(sortedQueries.begin(), sortedQueries.end());

        vector<int> ans(queries.size(), 0);

        unordered_map<int, int> freq;

        int left = 0, right = 0;
        int activeServers = 0;

        for(auto& it : sortedQueries){
            int idx = it.second;
            int st  = max(it.first - x, 0);
            int end = it.first;

            // Window keeps on move towrds RHS even on shrinking, 
            // as the quries are sorted in ascedning order.
                                      // timeStamp <= end 
            while(right < logs.size() && logs[right][1] <= end){
                int server = logs[right][0];

                if(freq[server] == 0) activeServers++;

                freq[server]++;
                right++;
            }

                                     // timeStamp < start
            while(left < logs.size() && logs[left][1] < st){
                int server = logs[left][0];

                freq[server]--;

                if(freq[server] == 0) activeServers--;

                left++;
            }

            ans[idx] = n - activeServers;
        }

        return ans;
    }
};

// Approach:
//   1. Sort logs by timestamp and sort queries while preserving original indices
//   2. For each query, define time window [query - x, query]
//   3. Expand right pointer to include logs within window end timestamp
//   4. Shrink left pointer to exclude logs before window start timestamp
//   5. Track server frequency in window and return n minus active servers

// Edge cases:
//   no logs for any query => all servers inactive, returns n for each query

// TC: O(L log L + Q log Q)
// L => Sort logs by timestamp
// Q => Sort queries while preserving original order

// SC: O(L + Q)
// L => Frequency hash map for active servers
// Q => Sorted queries and answer array

// Mistakes:
//   

// Variants:
// Use a segment tree or Fenwick tree for range-based server queries

int main(){
    
    return 0;
}
