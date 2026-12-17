#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Furthest Point From Origin | TUF | ? (?)
// Link: https://www.naukri.com/code360/problems/furthest-point-from-origin_1387328

// Pattern:
// Greedy
// Simulation

// Confidence:
// Revised:

// Intuition:

// <=== OPTIMAL SOL ===>
class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int dis = 0;
        int blank = 0;
        for(char c : moves){
            if(c == 'L') dis--;
            else if(c == 'R') dis++;
            else blank++;
        }

        return abs(dis) + blank;        
    }
};

// Approach:
//   1. Compute net displacement from L (-1) and R (+1) moves.
//   2. Count the number of blank '_' characters.
//   3. Add blank directly to the net displacement magnitude.
//   4. This places all blanks on the side furthest from origin.
//   5. Return the maximum possible distance from origin.

// Edge cases:
//   No blanks, all same direction, alternating L/R with blanks

// TC: O(N)
// N => Length of the moves string

// SC: O(1)
// Constant extra space for accumulators

// Mistakes:
//   Not adding blanks to the side that maximizes distance

// Variants:
// Minimum distance from origin, bounded blank placement

int main()
{
    // Main Function placeholder for testing
    return 0;
}

// <=== BETTER SOL===>

class Solution {
private:
    int findDistance(string moves, int side){
        int dis = 0;
        for(char c : moves){
            if(c == 'L') dis--;
            else if(c == 'R') dis++;
            else dis += side;
        }

        return dis;
    }

public:
    int furthestDistanceFromOrigin(string moves) {
        int dis1 = abs(findDistance(moves, +1));
        int dis2 = abs(findDistance(moves, -1));

        return max(dis1, dis2);
    }
};

// Better Sol 
// Approach:
//   1. Treat '_' as flexibility to act as L -> -1 or R -> +1.
//   2. Run two iterations to find absolute distance in each assumption.
//   3. Assume all '_' contribute +1 and compute distance.
//   4. Assume all '_' contribute -1 and compute distance.
//   5. Return the maximum absolute distance from both cases.

// Mistakes:
//   Forgetting to take absolute value of the displacement

// Variants:
// Optimal blank placement for minimum distance
