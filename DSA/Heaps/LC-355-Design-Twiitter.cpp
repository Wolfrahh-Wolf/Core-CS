#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Design Twitter | LC 355 | Medium
// Link: https://leetcode.com/problems/design-twitter/

// Pattern:
// Design
// Hashing
// Reverse Traversal

// Confidence:
// Revised:

// Intuition:
//

class Twitter {
public:
    unordered_set<int> user[501];
    vector<pair<int,int>> tweet;

    Twitter() {

    }

    void postTweet(int userId, int tweetId) {
        tweet.push_back({tweetId, userId});
    }

    vector<int> getNewsFeed(int userId) {
        int t = tweet.size();
        vector<int> ans;

        for(int i = t - 1; i >= 0 && ans.size() < 10; i--){
            if(tweet[i].second == userId || user[userId].count(tweet[i].second)){
                ans.push_back(tweet[i].first);
            }
        }

        return ans;
    }

    void follow(int followerId, int followeeId) {
        user[followerId].insert(followeeId);
    } 
    void unfollow(int followerId, int followeeId) {
        user[followerId].erase(followeeId);
    } 
};

// Approach:
//   1. Store every tweet along with its author in chronological order
//   2. Maintain a hash set of followees for every user
//   3. Fetch news feed by traversing tweets in reverse chronological order
//   4. Collect tweets from the user or their followees until 10 are obtained

// Edge cases:
//   user with no tweets and no follows => returns empty feed

// TC:
//   postTweet() : O(1)
//   getNewsFeed() : O(T)
//     T = Total number of tweets
//   follow() : O(1)
//   unfollow() : O(1)

// SC: O(T + U^2)
// T = Total number of tweets; U = Maximum number of users (501)

// Mistakes:
//

// Variants:
// Use heap-merge approach with priority queue for efficient feed generation

// Verdict: Accepted

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */

int main(){
    // Main Function placeholder for testing
    return 0;
}
