// Classic DP | paste below the base template prelude

// Longest strictly increasing subsequence length | O(n log n)
// Use upper_bound instead of lower_bound for non-decreasing
int lisLength(const vector<int> &a){
    vector<int> tails;
    for(int x : a){
        auto it = lower_bound(tails.begin(), tails.end(), x);
        if(it == tails.end()) tails.push_back(x);
        else *it = x;
    }
    return tails.size();
}

// 0/1 knapsack, best total value within capacity | O(n * capacity)
ll knapsack01(const vector<int> &weight, const vector<ll> &value, int capacity){
    vector<ll> best(capacity + 1, 0);
    for(size_t i = 0; i < weight.size(); i++){
        for(int w = capacity; w >= weight[i]; w--){
            best[w] = max(best[w], best[w - weight[i]] + value[i]);
        }
    }
    return best[capacity];
}

// Minimum coins to make amount, -1 if impossible | O(amount * coins)
int coinChangeMin(const vector<int> &coins, int amount){
    const int impossible = INT_MAX / 2;
    vector<int> dp(amount + 1, impossible);
    dp[0] = 0;
    for(int sum = 1; sum <= amount; sum++){
        for(int coin : coins){
            if(coin <= sum) dp[sum] = min(dp[sum], dp[sum - coin] + 1);
        }
    }
    return dp[amount] >= impossible ? -1 : dp[amount];
}

// Longest common subsequence length | O(n * m)
int lcsLength(const string &a, const string &b){
    vector<vector<int>> dp(a.size() + 1, vector<int>(b.size() + 1, 0));
    for(size_t i = 1; i <= a.size(); i++){
        for(size_t j = 1; j <= b.size(); j++){
            if(a[i - 1] == b[j - 1]) dp[i][j] = dp[i - 1][j - 1] + 1;
            else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }
    return dp[a.size()][b.size()];
}

// Edit distance (insert, delete, replace) | O(n * m)
int editDistance(const string &a, const string &b){
    vector<vector<int>> dp(a.size() + 1, vector<int>(b.size() + 1, 0));
    for(size_t i = 0; i <= a.size(); i++) dp[i][0] = i;
    for(size_t j = 0; j <= b.size(); j++) dp[0][j] = j;
    for(size_t i = 1; i <= a.size(); i++){
        for(size_t j = 1; j <= b.size(); j++){
            int replaceCost = dp[i - 1][j - 1] + (a[i - 1] != b[j - 1]);
            dp[i][j] = min({replaceCost, dp[i - 1][j] + 1, dp[i][j - 1] + 1});
        }
    }
    return dp[a.size()][b.size()];
}

// Bitmask DP loops
//   all masks:            for(int mask = 0; mask < (1 << n); mask++)
//   submasks of a mask:   for(int sub = mask; sub > 0; sub = (sub - 1) & mask)
//   bit i set in mask:    (mask >> i) & 1
