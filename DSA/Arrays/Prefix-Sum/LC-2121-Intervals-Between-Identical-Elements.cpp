#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Intuition:
// Group indices of equal elements using hashing. 
// Build a prefix sum of their indices to calculate distances efficiently 
// by splitting contributions into left and right sides. 
// Add both contributions to get the answer for each index.

class Solution {
public:
    vector<long long> getDistances(vector<int>& nums){
        int n = nums.size();

        // NOTE:
        unordered_map<int, vector<int>> mpp;
        // Hashing
        for(int i = 0; i < n; i++){
            mpp[nums[i]].push_back(i);
        }

        vector<long long> ans(n, 0);

        for(auto& [val, positions] : mpp){
            int k = positions.size();

            vector<long long> prefix(k + 1, 0);

            for(int i = 0; i < k; i++){
                prefix[i+1] = prefix[i] + positions[i];
                // prefix => Cumulative Sum of Indices of Same Value
            }
            
            for(int i = 0; i<k; i++){
                long long currIdx = positions[i];
                // left  => Distance sum on left.
                // right => Distance sum on right.

                // <=== TRICKY ===>
                long long left  = (i * currIdx) - prefix[i];
                long long right = (prefix[k] - prefix[i+1]) - ((k-i-1) * currIdx);

                ans[currIdx] = left + right; 

                // Left:  (3-0) + (3-2) = 4 ==> 2 * 3   - (0 + 2)
                // Right: (6-3) + (8-3) = 8 ==> (6 + 8) - 2 * 3
                // 3 => currIdx

                // ans[3] = 4 + 8 = 12.        
            }
        }

        return ans;
    }
};

int main(){
    
    return 0;
}
