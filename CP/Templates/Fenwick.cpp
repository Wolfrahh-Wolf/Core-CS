// Fenwick tree (BIT), 1-indexed | O(log n) per operation
// Use for: point update + prefix/range sum, counting inversions, k-th element
struct Fenwick{
    int n;
    vector<ll> tree;

    Fenwick(int n = 0) : n(n), tree(n + 1, 0) {}

    void add(int index, ll delta){
        for(; index <= n; index += index & -index) tree[index] += delta;
    }

    ll prefix(int index) const {
        ll sum = 0;
        for(; index > 0; index -= index & -index) sum += tree[index];
        return sum;
    }

    ll range(int left, int right) const { return prefix(right) - prefix(left - 1); }

    // Smallest index with prefix(index) >= target. Values must be non-negative.
    int lowerBound(ll target) const {
        int position = 0;
        int step = 1;
        while(step * 2 <= n) step *= 2;
        for(; step > 0; step >>= 1){
            if(position + step <= n && tree[position + step] < target){
                position += step;
                target -= tree[position];
            }
        }
        return position + 1;
    }
};
