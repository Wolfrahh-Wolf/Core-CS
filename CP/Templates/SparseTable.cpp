// Sparse table: static range minimum, inclusive [left, right] | build O(n log n), query O(1)
// Swap min for max or gcd as needed. Needs n >= 1.
struct SparseTable{
    vector<vector<int>> table;

    SparseTable(const vector<int> &values){
        int n = values.size();
        int levels = __lg(n) + 1;
        table.assign(levels, vector<int>(n));
        table[0] = values;
        for(int k = 1; k < levels; k++){
            for(int i = 0; i + (1 << k) <= n; i++){
                table[k][i] = min(table[k - 1][i], table[k - 1][i + (1 << (k - 1))]);
            }
        }
    }

    int query(int left, int right) const {
        int k = __lg(right - left + 1);
        return min(table[k][left], table[k][right - (1 << k) + 1]);
    }
};
