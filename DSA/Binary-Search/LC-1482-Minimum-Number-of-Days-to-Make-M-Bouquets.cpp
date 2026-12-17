#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimum Number of Days to Make M Bouquets | LC 1482 | Medium
// Link: https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/

// Pattern:
// Binary Search on Answer
// Greedy

// Confidence:
// Revised:

// Intuition:
//   The minimum feasible day is bounded between the earliest and
//   latest bloom days. For any candidate day, a greedy scan counts
//   how many bouquets can be formed from consecutive bloomed flowers.
//   The smallest day meeting the requirement is the answer.

class Solution {
public:
    bool possibility(vector<int>& bloomDay, int day, int m, int k){
        int n = bloomDay.size();
        int bouquets =  0;
        int cnt = 0;
        
        for(int i = 0; i<n; i++){
            if(bloomDay[i] <= day){
                cnt++;
                if(cnt == k){
                    bouquets++;
                    cnt = 0;
                    if (bouquets >= m) return true;
                } 
            }
            else{
                cnt = 0;
            }
        }

        return false;
    }


    int minDays(vector<int>& bloomDay, int m, int k) {
        long long totalFlowers = 1LL * k * m;
        if(totalFlowers > bloomDay.size()) return -1;
        
        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());

        while(low <= high){
            int mid = low + (high - low) / 2;

            if(possibility(bloomDay, mid, m, k)){
                high = mid - 1;
            }
            else low = mid + 1;
        }

        return low;
    }
};

// Approach:
//   1. Check the edge case where total required flowers (m × k) exceed the array size.
//   2. Set the binary search range from the minimum to the maximum bloom day.
//   3. For each candidate day, greedily count consecutive bloomed flowers to form bouquets.
//   4. Reset the consecutive counter whenever a non-bloomed flower is encountered.
//   5. If at least m bouquets can be formed, try a smaller day; otherwise, search the right half.

// Edge cases:
//   m × k exceeds array size, all flowers bloom same day, k equals 1, k equals array length, single flower

// TC: O(N × log D)
// N => Number of flowers, D => Difference between max and min bloom days

// SC: O(1)
// Constant extra space for counting variables

// Mistakes:
//   Not checking the m × k edge case upfront, causing false negative on infeasible inputs

// Variants:
// Capacity to ship packages, painter's partition, allocate minimum pages, minimize maximum sum

int main(){
    // Main Function placeholder for testing
    return 0;
}
