#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Assign Cookies | LC 455 | Easy
// Link: https://leetcode.com/problems/assign-cookies/

// Pattern:
// Greedy
// Sorting
// Two Pointers

// Confidence:
// Revised:

// Intuition:
//   Sort both children and cookies. Greedily assign the smallest
//   cookie that satisfies each child's greed factor. This maximizes
//   the number of satisfied children.

class Solution {
public:
    int findContentChildren(vector<int>& Student, vector<int>& Cookie){
        sort(Student.begin(), Student.end());
        sort(Cookie.begin(), Cookie.end());

        int l = 0;
        int r = 0;

        int n = Student.size();
        int m = Cookie.size();

        while(l < n && r < m){
            if(Student[l] <= Cookie[r]) l++;

            r++;
        }

        return l;
    }
};

// Approach:
//   1. Sort children by greed factor and cookies by size.
//   2. Use two pointers: one for children, one for cookies.
//   3. If the current cookie satisfies the current child, move to the next child.
//   4. Always move to the next cookie, ensuring each is used at most once.
//   5. Return the count of satisfied children.

// Edge cases:
//   No cookies, no children, all cookies too small, all cookies large enough, single child and single cookie

// TC: O(N log N + M log M)
// N => Number of children, M => Number of cookies

// SC: O(1)
// In-place sorting

// Mistakes:
//   Assigning the largest cookie to the greediest child, which wastes large cookies on satisfied children

// Variants:
// Maximum number of matched pairs, task scheduler, pair programming, minimum cost to hire workers

int main(){
    // Main Function placeholder for testing
    return 0;
}
