// Utils | paste only the part you need

// Debug print, active only when compiled with -DLOCAL (does nothing on the judge)
#ifdef LOCAL
#define debug(x) cerr << #x << " = " << (x) << '\n'
#else
#define debug(x)
#endif

// Grid directions: up, right, down, left. For 8 directions add the diagonals
const int dRow[4] = {-1, 0, 1, 0};
const int dCol[4] = {0, 1, 0, -1};

bool inBounds(int row, int col, int rows, int cols){
    return row >= 0 && row < rows && col >= 0 && col < cols;
}

// Coordinate compression: rank (0-based) of each value among the sorted distinct values | O(n log n)
vector<int> compressValues(const vector<int> &values){
    vector<int> sorted = values;
    sort(sorted.begin(), sorted.end());
    sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());
    vector<int> ranks(values.size());
    for(size_t i = 0; i < values.size(); i++){
        ranks[i] = lower_bound(sorted.begin(), sorted.end(), values[i]) - sorted.begin();
    }
    return ranks;
}

// Binary search on the answer: smallest x in [low, high] with check(x) true
// check must be monotone (false...false true...true). Returns high + 1 if none
ll firstTrue(ll low, ll high, function<bool(ll)> check){
    ll answer = high + 1;
    while(low <= high){
        ll mid = low + (high - low) / 2;
        if(check(mid)){
            answer = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return answer;
}

// Division that rounds correctly for negative numbers (C++ rounds toward zero)
ll floorDiv(ll a, ll b){
    return a / b - ((a % b != 0) && ((a < 0) != (b < 0)));
}

ll ceilDiv(ll a, ll b){
    return a / b + ((a % b != 0) && ((a < 0) == (b < 0)));
}

// Bit tricks
//   lowest set bit:       x & -x
//   count set bits:       __builtin_popcountll(x)
//   highest set bit idx:  63 - __builtin_clzll(x)   (x > 0)
//   is power of two:      x > 0 && (x & (x - 1)) == 0
