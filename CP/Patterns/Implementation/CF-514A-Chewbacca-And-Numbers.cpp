#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Chewbacca and Number | CF 514A | 800
// Link: https://codeforces.com/problemset/problem/514/A

// Pattern:
// Implementation
// Digit Transformation

// Revised:

// Intuition:
//   Traverse each digit.
//   Replace digit d with (9 - d) if it produces a smaller value.
//   Skip inversion if it creates leading zero at first position.

int main(){
    string s;
    cin >> s;

    for(int i = 0; i < s.size(); i++){
        int digit = s[i] - '0';

        if(digit >= 5) {
            int inverted = 9 - digit;

            // Avoid leading zero
            if(i == 0 && inverted == 0) continue;

            s[i] = inverted + '0';
        }
    }

    cout << s << endl;
    
    return 0;
}

// Edge cases:
//   all digits >= 5, all digits < 5, leading digit 5, single digit 9, single digit 0

// TC: O(N)
// N => Number of digits

// SC: O(1)
