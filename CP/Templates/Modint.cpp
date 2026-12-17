// Modint + nCr | paste below the base template prelude
// Change MOD to 998244353 when the problem asks for it

const int MOD = 1'000'000'007;

struct Mint{
    int value;

    Mint(ll v = 0){
        value = v % MOD;
        if(value < 0) value += MOD;
    }

    Mint operator+(const Mint &other) const { return Mint((ll)value + other.value); }
    Mint operator-(const Mint &other) const { return Mint((ll)value - other.value); }
    Mint operator*(const Mint &other) const { return Mint((ll)value * other.value); }
    Mint operator/(const Mint &other) const { return *this * other.inv(); }

    Mint &operator+=(const Mint &other){ return *this = *this + other; }
    Mint &operator-=(const Mint &other){ return *this = *this - other; }
    Mint &operator*=(const Mint &other){ return *this = *this * other; }
    Mint &operator/=(const Mint &other){ return *this = *this / other; }

    bool operator==(const Mint &other) const { return value == other.value; }

    Mint pow(ll exp) const {
        Mint result = 1, base = *this;
        while(exp > 0){
            if(exp & 1) result *= base;
            base *= base;
            exp >>= 1;
        }
        return result;
    }

    Mint inv() const { return pow(MOD - 2); }
};

ostream &operator<<(ostream &os, const Mint &m){ return os << m.value; }
istream &operator>>(istream &is, Mint &m){
    ll v;
    is >> v;
    m = Mint(v);
    return is;
}

// Factorials and nCr | build once O(n), then O(1) per query
vector<Mint> fact, invFact;

void buildFact(int n){
    fact.assign(n + 1, 1);
    invFact.assign(n + 1, 1);
    for(int i = 1; i <= n; i++) fact[i] = fact[i - 1] * i;
    invFact[n] = fact[n].inv();
    for(int i = n; i > 0; i--) invFact[i - 1] = invFact[i] * i;
}

Mint nCr(int n, int r){
    if(r < 0 || r > n) return 0;
    return fact[n] * invFact[r] * invFact[n - r];
}
