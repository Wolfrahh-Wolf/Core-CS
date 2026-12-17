#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Minimise Max Distance to Gas Stations | TUF | Hard
// Link: https://www.naukri.com/code360/problems/minimise-max-distance-to-gas-stations

// Pattern:
// Binary Search on Answer
// Continuous Domain Search

// Confidence:
// Revised:

// Intuition:
//   The maximum distance between adjacent gas stations is bounded
//   between 0 and the maximum gap. For any candidate max distance,
//   count the additional stations needed. The smallest max distance
//   requiring at most K extra stations is the answer.

class Solution{
private:
    int numberOfGasStationsRequired(long double dist, vector<int> &arr){
        int n = arr.size();
        int cnt = 0;

        for(int i = 1; i < n; i++){
            int numberInBetween = (arr[i] - arr[i - 1]) / dist;

            if((arr[i] - arr[i - 1]) == (dist * numberInBetween)){
                numberInBetween--;
            }

            cnt += numberInBetween;
        }

        return cnt;
    }

public:
    long double minimiseMaxDistance(vector<int> &arr, int k){
        int n = arr.size();

        long double low = 0;
        long double high = 0;

        for(int i = 0; i < n - 1; i++){
            high = max(high, (long double)(arr[i + 1] - arr[i]));
        }

        long double diff = 1e-6;

        while(high - low > diff){
            long double mid = (low + high) / 2.0;

            int cnt = numberOfGasStationsRequired(mid, arr);

            if(cnt > k) low = mid;
            else high = mid;
        }

        return high;
    }
};

// Approach:
//   1. Find the search range: low = 0, high = maximum gap between adjacent stations.
//   2. Binary search on the continuous domain with precision 1e-6.
//   3. For each candidate distance, compute the number of additional stations needed.
//   4. For exact divisibility, reduce the count by 1 since no station is needed at the endpoint.
//   5. If more than K stations needed, the distance is too small; otherwise, it is feasible.

// Edge cases:
//   K equals 0, all stations equally spaced, two stations, K very large, adjacent gaps are same

// TC: O(N × log(MaxGap / ε))
// N => Number of gas stations, MaxGap => Maximum distance between adjacent stations, ε => Precision

// SC: O(1)
// Constant extra space

// Mistakes:
//   Not handling exact divisibility, overcounting stations when the gap is perfectly divisible by the candidate distance

// Variants:
// Capacity to ship packages, minimize maximum sum, koko eating bananas, painter's partition

int main(){
    // Main Function placeholder for testing
    return 0;
}
