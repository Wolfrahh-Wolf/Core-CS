// Lazy segment tree: range add + range sum, inclusive [left, right], 0-indexed | O(log n)
// For range add + range min: keep minimum instead of sum and do not multiply delta by length
struct LazySegmentTree{
    int n;
    vector<ll> sum, lazy;

    LazySegmentTree(int n = 0) : n(n), sum(4 * n + 4, 0), lazy(4 * n + 4, 0) {}

    void build(const vector<ll> &values){ build(1, 0, n - 1, values); }
    void add(int left, int right, ll delta){ add(1, 0, n - 1, left, right, delta); }
    ll query(int left, int right){ return query(1, 0, n - 1, left, right); }

private:
    void build(int node, int l, int r, const vector<ll> &values){
        if(l == r){
            sum[node] = values[l];
            return;
        }
        int mid = (l + r) / 2;
        build(2 * node, l, mid, values);
        build(2 * node + 1, mid + 1, r, values);
        sum[node] = sum[2 * node] + sum[2 * node + 1];
    }

    void applyAdd(int node, int l, int r, ll delta){
        sum[node] += delta * (r - l + 1);
        lazy[node] += delta;
    }

    void push(int node, int l, int r){
        if(lazy[node] == 0) return;
        int mid = (l + r) / 2;
        applyAdd(2 * node, l, mid, lazy[node]);
        applyAdd(2 * node + 1, mid + 1, r, lazy[node]);
        lazy[node] = 0;
    }

    void add(int node, int l, int r, int left, int right, ll delta){
        if(right < l || r < left) return;
        if(left <= l && r <= right){
            applyAdd(node, l, r, delta);
            return;
        }
        push(node, l, r);
        int mid = (l + r) / 2;
        add(2 * node, l, mid, left, right, delta);
        add(2 * node + 1, mid + 1, r, left, right, delta);
        sum[node] = sum[2 * node] + sum[2 * node + 1];
    }

    ll query(int node, int l, int r, int left, int right){
        if(right < l || r < left) return 0;
        if(left <= l && r <= right) return sum[node];
        push(node, l, r);
        int mid = (l + r) / 2;
        return query(2 * node, l, mid, left, right) + query(2 * node + 1, mid + 1, r, left, right);
    }
};
