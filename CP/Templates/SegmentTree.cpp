// Segment tree: point set, range query on [left, right), 0-indexed | O(log n)
// combine must be associative. Examples:
//   sum: SegmentTree seg(n, 0, [](ll a, ll b){ return a + b; });
//   min: SegmentTree seg(n, LLONG_MAX, [](ll a, ll b){ return min(a, b); });
//   max: SegmentTree seg(n, LLONG_MIN, [](ll a, ll b){ return max(a, b); });
struct SegmentTree{
    int n;
    ll identity;
    function<ll(ll, ll)> combine;
    vector<ll> tree;

    SegmentTree(int n, ll identity, function<ll(ll, ll)> combine)
        : n(n), identity(identity), combine(combine), tree(2 * n, identity) {}

    void build(const vector<ll> &values){
        for(int i = 0; i < n; i++) tree[n + i] = values[i];
        for(int i = n - 1; i > 0; i--) tree[i] = combine(tree[2 * i], tree[2 * i + 1]);
    }

    void update(int position, ll value){
        position += n;
        tree[position] = value;
        for(position >>= 1; position > 0; position >>= 1){
            tree[position] = combine(tree[2 * position], tree[2 * position + 1]);
        }
    }

    ll query(int left, int right){
        ll leftResult = identity, rightResult = identity;
        for(left += n, right += n; left < right; left >>= 1, right >>= 1){
            if(left & 1) leftResult = combine(leftResult, tree[left++]);
            if(right & 1) rightResult = combine(tree[--right], rightResult);
        }
        return combine(leftResult, rightResult);
    }
};
