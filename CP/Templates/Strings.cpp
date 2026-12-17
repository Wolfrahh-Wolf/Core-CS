// Strings | paste below the base template prelude

// KMP prefix function: prefix[i] = longest proper border of s[0..i] | O(n)
// Occurrences of pattern in text: prefixFunction(pattern + '#' + text), positions where value == pattern.size()
vector<int> prefixFunction(const string &s){
    int n = s.size();
    vector<int> prefix(n, 0);
    for(int i = 1; i < n; i++){
        int k = prefix[i - 1];
        while(k > 0 && s[i] != s[k]) k = prefix[k - 1];
        if(s[i] == s[k]) k++;
        prefix[i] = k;
    }
    return prefix;
}

// Z function: z[i] = longest common prefix of s and s[i..] | O(n)
vector<int> zFunction(const string &s){
    int n = s.size();
    vector<int> z(n, 0);
    for(int i = 1, l = 0, r = 0; i < n; i++){
        if(i < r) z[i] = min(r - i, z[i - l]);
        while(i + z[i] < n && s[z[i]] == s[i + z[i]]) z[i]++;
        if(i + z[i] > r){
            l = i;
            r = i + z[i];
        }
    }
    return z;
}

// Rolling hash modulo 2^61 - 1 with a random base | build O(n), compare substrings in O(1)
using ull = unsigned long long;

struct RollingHash{
    static constexpr ull MOD61 = (1ULL << 61) - 1;
    ull base;
    vector<ull> prefixHash, power;

    static ull mulMod(ull a, ull b){
        __uint128_t product = (__uint128_t)a * b;
        ull result = (ull)(product & MOD61) + (ull)(product >> 61);
        if(result >= MOD61) result -= MOD61;
        return result;
    }

    RollingHash(const string &s){
        mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
        base = rng() % (MOD61 - 1000) + 500;
        int n = s.size();
        prefixHash.assign(n + 1, 0);
        power.assign(n + 1, 1);
        for(int i = 0; i < n; i++){
            prefixHash[i + 1] = mulMod(prefixHash[i], base) + (ull)s[i];
            if(prefixHash[i + 1] >= MOD61) prefixHash[i + 1] -= MOD61;
            power[i + 1] = mulMod(power[i], base);
        }
    }

    // hash of s[left..right), 0-indexed
    ull get(int left, int right) const {
        ull result = prefixHash[right] + MOD61 - mulMod(prefixHash[left], power[right - left]);
        if(result >= MOD61) result -= MOD61;
        return result;
    }
};
