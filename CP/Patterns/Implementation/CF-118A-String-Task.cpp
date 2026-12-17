#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: String Task | CF 118A | 1000
// Link: https://codeforces.com/problemset/problem/118/A

// Pattern:
// Implementation
// String Manipulation

// Revised:

// Intuition:
//   Convert to lowercase, skip vowels, prepend '.' before each consonant.

int main(){
    string s; cin >> s;

    string ans = "";

    for(char ch : s){
        char lower = tolower(ch);

        if(lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u' || lower == 'y'){
            continue;
        }

        ans += '.';
        ans += lower;
    }

    cout << ans << endl;

    return 0;
}

// Edge cases:
//   all vowels, all consonants, mixed case, single consonant, string with 'y', max length

// TC: O(N)
// N => Length of string

// SC: O(N)
// Result string
