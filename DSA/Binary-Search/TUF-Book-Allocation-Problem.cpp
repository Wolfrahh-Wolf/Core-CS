#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Book Allocation Problem | TUF | Hard
// Link: https://www.naukri.com/code360/problems/allocate-minimum-number-of-pages

// Pattern:
// Binary Search on Answer
// Greedy

// Confidence:
// Revised:

// Intuition:
//   The minimum possible maximum pages allocation is bounded between
//   the maximum single book size and the total sum. For any candidate
//   page limit, a greedy allocation counts students needed. The
//   smallest page limit that fits within M students is the answer.

class Solution {
private:
    int noOfStudents(vector<int> &nums, int pages, int m){
        int studentCnt = 1;
        long long total = 0;

        for(int i = 0; i < nums.size(); i++){
            total += nums[i];
            if(total > pages){
                studentCnt += 1;
                if(studentCnt > m) return studentCnt;
                total = nums[i];
            }
        }

        return studentCnt;
    }

public:
    int findPages(vector<int> &nums, int m) {

        if(m > nums.size()) return -1;

        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);

        while(low <= high){
            int mid = low + (high - low) / 2;

            int studentCnt = noOfStudents(nums, mid, m);

            if(studentCnt > m) low = mid + 1;
            else high = mid - 1;
        }

        return low;
    }
};

// Approach:
//   1. Check the edge case where M exceeds the number of books; return -1.
//   2. Set the binary search range from the maximum book size to the total pages.
//   3. For each candidate page limit, greedily allocate books and count students.
//   4. If the student count exceeds M, the page limit is too small; increase it.
//   5. Otherwise, try a smaller page limit. Return the smallest valid limit.

// Edge cases:
//   M exceeds number of books, single book, single student, all books same size, student count exactly equals M

// TC: O(N log M)
// N => Number of books, M => Search space for pages (sum - max)

// SC: O(1)
// Constant extra space for sum and student count

// Mistakes:
//   Not using long long for the cumulative page count, which can overflow with large book sizes
//   Not checking the edge case where M > number of books

// Variants:
// Painter's partition, aggressive cows, capacity to ship packages, minimize maximum sum

int main()
{
    // Main Function placeholder for testing
    return 0;
}
