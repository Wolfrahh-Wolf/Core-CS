#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Angle Between Hands of a Clock | LC 1344 | Easy
// Link: https://leetcode.com/problems/angle-between-hands-of-a-clock/

// Pattern:
// Math
// Geometry

// Confidence:
// Revised:

// Intuition:
//   

class Solution{
public:
    double angleClock(int hour, int minutes){
        double degPerMin = 6;
        double degPerHr  = 30;

        double hrHandDegPerMin = 0.5;

        double hrAngle  = (hour % 12) * degPerHr;
        double minAngle = minutes * degPerMin;

        hrAngle += minutes * hrHandDegPerMin;

        double angle = abs(minAngle - hrAngle);

        return min(angle, 360.00 - angle);
    }
};

// Approach:
//   1. Compute minute hand angle: 6 degrees per minute.
//   2. Compute hour hand angle: 30 degrees per hour plus 0.5 per minute.
//   3. Find absolute difference between the two angles.
//   4. Return the smaller angle on the circular clock face.
//   5. Compare angle with 360 - angle and pick minimum.

// Edge cases:
//   

// TC: O(1)
// SC: O(1)

// Mistakes:
//   

// Variants:
// Clock angle with hour, minute, and second hands

int main(){
    
    return 0;
}
