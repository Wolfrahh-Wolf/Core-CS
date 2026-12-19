#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Intuition:
// Running Sum => Presum Hashing
// Check where did I see that that Sum => Hashing

class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        int n = nums.size(); 

        // {sum, idx}
        map<int, int> preSumMap;

        int sum    = 0;
        int maxLen = 0;

        for(int i = 0; i < n; i++){
            // Runnning Sum 
            sum += nums[i];
            
            if(sum == k) maxLen = max(maxLen, i + 1);

            int rem = sum - k;

            if(preSumMap.find(rem) != preSumMap.end()){
                int len = i - preSumMap[rem];
                maxLen = max(maxLen, len);
            }
            
            if(preSumMap.find(sum) == preSumMap.end()) preSumMap[sum] = i;
        }

        return maxLen;
    }
};




// ===> Aliter Version: Only Positives

// Intuition:
// Target in Sum Array => Slinding Window
// Longest SubArray => Sliding Winddow

// class Solution{
// public:
//     int longestSubarray(vector<int> &nums, int k){
//         int n = nums.size();
        
//         int maxLen = 0;
        
//         int left = 0, right = 0;
        
//         int sum = nums[0];
        
//         while(right < n){
//             // Shrink
//             while(left <= right && sum > k){
//                 sum -= nums[left];
//                 left++;
//             }
            
//             if(sum == k) maxLen = max(maxLen, right - left + 1);
            
//             // Expand
//             right++;
//             if(right < n) sum += nums[right];
//         }
        
//         return maxLen;
//     }
// };

int main(){
    
    return 0;
}
