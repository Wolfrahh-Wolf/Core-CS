#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Maximum Median | CF 1201C | 1400
// Link: https://codeforces.com/problemset/problem/1201/C

// Pattern:
// Greedy
// Sorting

// Revised:

// Intuition:
//   Sort the array and start from median.
//   Greedily raise median and elements to its right
//   to match next larger values using k operations.
//   Distribute remaining operations equally
//   to maximize median.

int main(){
    int n; cin >> n;
    int k; cin >> k;

    int med = (n / 2);

    vector<int> nums;

    for(int i = 0; i < n; i++){
        int no; cin >> no;
        nums.push_back(no);
    }

    sort(nums.begin(), nums.end());

    long long ans = nums[med];

    while(k){
        bool change = false;

        for(int i = med; i < n - 1; i++){
            int cnt = i - med + 1;
            long long diff = nums[i + 1] - nums[i];

            if(diff == 0) continue;

        long long cost = diff * cnt;

        if(k >= cost){

            for(int j = med; j <= i; j++){
                nums[j] += diff;
            }

            k -= cost;
            change = true;
        }

        else{
            long long inc = k / cnt;

            for(int j = med; j <= i; j++){
                nums[j] += inc;
            }

            ans = nums[med];
            k = 0;
            break;
        }
    }

        if(!change){
            int cnt = n - med;
            int inc = k / cnt;

            ans = nums[med] + inc;

            break;

        }
    }

    cout << max(ans, (long long)nums[med]) << endl;

    return 0;
}

// Edge cases:
//   n = 1, k = 0, k very large, all elements equal, array already sorted, all elements same value

// TC: O(N log N + N^2)
// N log N => Sorting array
// N^2 => Worst case greedy traversal (each step raises one element)

// SC: O(N)
// Array storage
