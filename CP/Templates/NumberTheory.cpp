// NumberTheory | paste below the base template prelude (needs bits/stdc++.h and ll)

// Extended Euclid: returns g = gcd(a, b) and x, y with a*x + b*y = g | O(log min(a, b))
// gcd / lcm: use std::gcd, std::lcm (C++17)
ll extGcd(ll a, ll b, ll &x, ll &y){
    if(b == 0){
        x = 1;
        y = 0;
        return a;
    }
    ll x1, y1;
    ll g = extGcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

// base^exp % mod | O(log exp) | safe while mod < 2^31
ll modPow(ll base, ll exp, ll mod){
    ll result = 1 % mod;
    base %= mod;
    while(exp > 0){
        if(exp & 1) result = result * base % mod;
        base = base * base % mod;
        exp >>= 1;
    }
    return result;
}

// Modular inverse, mod must be prime | O(log mod)
ll modInv(ll a, ll mod){
    return modPow(a, mod - 2, mod);
}

// Primality by trial division | O(sqrt n)
bool isPrime(ll n){
    if(n < 2) return false;
    for(ll d = 2; d * d <= n; d++){
        if(n % d == 0) return false;
    }
    return true;
}

// Euler's totient | O(sqrt n)
ll eulerPhi(ll n){
    ll result = n;
    for(ll d = 2; d * d <= n; d++){
        if(n % d == 0){
            while(n % d == 0) n /= d;
            result -= result / d;
        }
    }
    if(n > 1) result -= result / n;
    return result;
}

// All divisors of n, sorted | O(sqrt n)
vector<ll> divisors(ll n){
    vector<ll> result;
    for(ll d = 1; d * d <= n; d++){
        if(n % d == 0){
            result.push_back(d);
            if(d != n / d) result.push_back(n / d);
        }
    }
    sort(result.begin(), result.end());
    return result;
}

// Sieve: spf[x] = smallest prime factor of x | O(n log log n)
// After buildSieve(n): x is prime when x >= 2 && spf[x] == x
vector<int> spf;
void buildSieve(int n){
    spf.assign(n + 1, 0);
    for(int i = 2; i <= n; i++){
        if(spf[i] == 0){
            for(int j = i; j <= n; j += i){
                if(spf[j] == 0) spf[j] = i;
            }
        }
    }
}

// Prime factorization as {prime, exponent}, needs buildSieve(n) | O(log n)
vector<pair<int, int>> factorize(int n){
    vector<pair<int, int>> factors;
    while(n > 1){
        int prime = spf[n];
        int exponent = 0;
        while(n % prime == 0){
            n /= prime;
            exponent++;
        }
        factors.push_back({prime, exponent});
    }
    return factors;
}
